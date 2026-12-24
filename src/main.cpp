#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/ui/BasedButtonSprite.hpp>
#include <Geode/loader/SettingV3.hpp>
#include <Geode/modify/PauseLayer.hpp>
#include <Geode/modify/CCParticleSystemQuad.hpp>
#include <Geode/modify/CCMotionStreak.hpp>
#include <Geode/modify/CCCircleWave.hpp>
#include <Geode/modify/CCBlink.hpp>
#include <Geode/modify/CCAnimate.hpp>
#include <Geode/modify/CCRotateBy.hpp>
#include <Geode/modify/CCRotateTo.hpp>
#include <Geode/modify/CCFadeTo.hpp>
#include <Geode/modify/CCScaleTo.hpp>
#include <Geode/modify/CCTintTo.hpp>
#include <Geode/modify/CCTintBy.hpp>
#include <Geode/modify/CCLightning.hpp>
#include <Geode/modify/CCMoveBy.hpp>
#include <Geode/modify/CCJumpBy.hpp>
#include <Geode/modify/CCBezierBy.hpp>
#include <Geode/modify/CCOrbitCamera.hpp>
#include <Geode/modify/CCNode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/GameObject.hpp>
#include <Geode/modify/GJEffectManager.hpp>
#include <Geode/modify/EffectGameObject.hpp>
#include <algorithm>
#include <set>
#include <cstring>
#include <unordered_map>
#include <Geode/modify/GJBaseGameLayer.hpp>
#include <Geode/modify/PlayerObject.hpp>
#include <Geode/modify/HardStreak.hpp>
#include <Geode/modify/CCMenuItemSpriteExtra.hpp>

using namespace geode::prelude;

struct Option { char const* key; char const* name; int tab; };

static Option const OPTIONS[] = {
    {"glow", "Glow Objek Mati", 0},
    {"pulse", "Pulse Mati", 0},
    {"color", "Ubah Warna Mati", 0},
    {"shader", "Shader Mati", 0},
    {"particle", "Partikel Mati", 0},
    {"trail", "Trail Mati", 0},
    {"wave", "Trail Wave Mati", 0},
    {"circle", "Lingkaran Mati", 0},
    {"death", "Efek Mati/Spawn Off", 0},
    {"flash", "Kilat / Flash Mati", 0},
    {"shine", "Kilau Objek Mati", 0},
    {"portal", "Efek Portal Mati", 0},
    {"complete", "Efek Tamat Mati", 0},
    {"triggers", "Semua Trigger Level Mati", 0},
    {"player-freeze", "Freeze Player 0 Derajat", 1},
    {"player-freeze-current", "Freeze Arah Player Saat Ini", 1},
    {"object-motion", "Gerak Semua Objek Level Mati", 1},
    {"object-rotation", "Rotasi Objek Level Mati", 1},
    {"shake", "Guncangan Mati", 1},
    {"button", "Animasi Tombol Mati", 1},
    {"rotation", "Putaran Mati", 1},
    {"frame", "Animasi Frame Mati", 1},
    {"blink", "Kedipan Mati", 1},
    {"fade", "Fade / Opasitas Mati", 1},
    {"scale", "Animasi Skala Mati", 1},
    {"tint", "Animasi Tint / Warna Mati", 1},
    {"move", "Gerak Cocos Mati", 1},
    {"jump", "Animasi Lompatan Mati", 1},
    {"path", "Animasi Jalur Mati", 1},
    {"orbit", "Orbit Kamera Mati", 1},
};

static bool off(char const* key) {
    // Full-screen flashes can freeze on screen when the game is paused.
    bool defaultOff = std::strcmp(key, "flash") == 0;
    return Mod::get()->getSavedValue<bool>(key, defaultOff);
}

static bool isPauseUiNode(cocos2d::CCNode* node) {
    for (auto current = node; current; current = current->getParent()) {
        if (typeinfo_cast<PauseLayer*>(current) || typeinfo_cast<Popup*>(current)) return true;
    }
    return false;
}

static std::unordered_map<cocos2d::CCNode*, cocos2d::CCPoint> g_objectPositions;

static bool frozenObjectPosition(cocos2d::CCNode* node, cocos2d::CCPoint& position) {
    if (!off("object-motion") || !typeinfo_cast<GameObject*>(node) ||
        typeinfo_cast<PlayerObject*>(node)) return false;
    auto it = g_objectPositions.find(node);
    if (it == g_objectPositions.end()) return false;
    position = it->second;
    return true;
}

class FxPopup : public Popup {
    static constexpr float W = 150.f;
    static constexpr float H = 300.f;

    CCNode* m_tabs[2] = {};
    CCLayerColor* m_tabBg[2] = {};
    CCNode* m_marks[std::size(OPTIONS)] = {};
    bool m_dragging = false;

    static CCLayerColor* rect(float x, float y, float w, float h, GLubyte gray) {
        auto r = CCLayerColor::create({gray, gray, gray, 255}, w, h);
        r->setPosition({x, y});
        return r;
    }

    // font sistem, tidak ikut texture pack
    static CCLabelTTF* text(char const* str, float x, float y, float anchorX) {
        auto label = CCLabelTTF::create(str, "Arial", 8.f);
        label->setAnchorPoint({anchorX, .5f});
        label->setPosition({x, y});
        return label;
    }

    // bungkus CCNode supaya posisi tombol tidak meleset
    CCMenuItemSpriteExtra* button(CCNode* face, float w, float h, SEL_MenuHandler handler) {
        auto holder = CCNode::create();
        holder->setContentSize({w, h});
        holder->addChild(face);
        auto btn = CCMenuItemSpriteExtra::create(holder, this, handler);
        btn->m_scaleMultiplier = 1.f;
        return btn;
    }

    bool init() override {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        m_bgSprite->setVisible(false);
        m_closeBtn->setVisible(false);
        m_closeBtn->setEnabled(false);
        auto win = CCDirector::get()->getWinSize();
        m_mainLayer->setPosition({W / 2 + 6.f, win.height - H / 2 - 6.f});

        m_mainLayer->addChild(rect(0.f, 0.f, W, H, 26), -2);
        m_mainLayer->addChild(rect(0.f, H - 14.f, W, 14.f, 38), -1);
        m_mainLayer->addChild(text("fuckyyorname utils", W / 2, H - 7.f, .5f));

        auto tabMenu = CCMenu::create();
        tabMenu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(tabMenu);
        char const* names[] = {"Efek", "Animasi"};
        for (int t = 0; t < 2; t++) {
            auto face = rect(0.f, 0.f, 44.f, 13.f, 55);
            m_tabBg[t] = face;
            auto btn = button(face, 44.f, 13.f, menu_selector(FxPopup::onTab));
            btn->getNormalImage()->addChild(text(names[t], 22.f, 6.5f, .5f));
            btn->setTag(t);
            btn->setPosition({26.f + t * 46.f, H - 23.f});
            tabMenu->addChild(btn);

            auto menu = CCMenu::create();
            menu->setPosition({0.f, 0.f});
            m_mainLayer->addChild(menu);
            m_tabs[t] = menu;
        }

        float y[2] = {H - 39.f, H - 39.f};
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); i++) {
            auto const& opt = OPTIONS[i];
            auto row = CCNode::create();
            row->addChild(rect(0.f, 1.f, 11.f, 11.f, 52));
            auto mark = CCLayerColor::create({201, 243, 91, 255}, 7.f, 7.f);
            mark->setPosition({2.f, 3.f});
            mark->setVisible(off(opt.key));
            row->addChild(mark);
            m_marks[i] = mark;
            row->addChild(text(opt.name, 16.f, 6.5f, 0.f));

            auto btn = button(row, W - 10.f, 13.f, menu_selector(FxPopup::onToggle));
            btn->setTag(i);
            btn->setPosition({W / 2, y[opt.tab]});
            m_tabs[opt.tab]->addChild(btn);
            y[opt.tab] -= 15.f;
        }

        this->showTab(0);
        return true;
    }

    void showTab(int tab) {
        for (int t = 0; t < 2; t++) {
            m_tabs[t]->setVisible(t == tab);
            m_tabBg[t]->setOpacity(t == tab ? 255 : 90);
        }
    }

    void onTab(CCObject* sender) {
        this->showTab(static_cast<CCNode*>(sender)->getTag());
    }

    void onToggle(CCObject* sender) {
        int i = static_cast<CCNode*>(sender)->getTag();
        bool value = !off(OPTIONS[i].key);
        Mod::get()->setSavedValue<bool>(OPTIONS[i].key, value);
        m_marks[i]->setVisible(off(OPTIONS[i].key));
    }

    // klik di luar panel = tutup, bar judul = geser
    bool ccTouchBegan(CCTouch* touch, CCEvent* event) override {
        auto p = m_mainLayer->convertToNodeSpace(touch->getLocation());
        bool inside = p.x >= 0.f && p.x <= W && p.y >= 0.f && p.y <= H;
        m_dragging = inside && p.y >= H - 14.f;
        if (!inside) this->onClose(nullptr);
        return true;
    }

    void ccTouchMoved(CCTouch* touch, CCEvent*) override {
        if (!m_dragging) return;
        m_mainLayer->setPosition(m_mainLayer->getPosition() + touch->getDelta());
    }

public:
    void closeMenu() { this->onClose(nullptr); }

    static FxPopup* create() {
        auto ret = new FxPopup();
        if (ret->init()) {
            ret->autorelease();
            return ret;
        }
        delete ret;
        return nullptr;
    }
};

static void toggleMenu() {
    auto scene = CCDirector::get()->getRunningScene();
    if (!scene) return;
    if (auto old = scene->getChildByID("fx-popup"_spr)) {
        static_cast<FxPopup*>(old)->closeMenu();
        return;
    }
    auto popup = FxPopup::create();
    popup->setID("fx-popup"_spr);
    popup->show();
}

// tombol bulat berisi ikon player sendiri
static CCMenuItemSpriteExtra* playerButton(CCObject* target, SEL_MenuHandler handler) {
    auto gm = GameManager::get();
    auto player = SimplePlayer::create(gm->getPlayerFrame());
    // Keep the pause button palette independent from the player's selected colors.
    player->setColors({235, 245, 240}, {95, 205, 255});
    auto spr = CircleButtonSprite::create(player, CircleBaseColor::Green, CircleBaseSize::Medium);
    auto item = CCMenuItemSpriteExtra::create(spr, target, handler);
    item->setID("utils-button"_spr);
    return item;
}

static CCMenu* floatingButton(CCObject* target, SEL_MenuHandler handler) {
    auto item = playerButton(target, handler);
    item->setScale(.6f);
    item->m_baseScale = .6f;
    auto menu = CCMenu::createWithItem(item);
    menu->setPosition({22.f, CCDirector::get()->getWinSize().height - 60.f});
    return menu;
}

static void hideGameFlashNode() {
    if (auto gameLayer = GJBaseGameLayer::get()) {
        if (gameLayer->m_flashNode) {
            gameLayer->m_flashNode->stopAllActions();
            gameLayer->m_flashNode->setVisible(false);
            gameLayer->m_flashNode->setOpacity(0);
        }
    }
}

static void restoreGameFlashNode() {
    if (auto gameLayer = GJBaseGameLayer::get()) {
        if (gameLayer->m_flashNode) {
            gameLayer->m_flashNode->setOpacity(0);
            gameLayer->m_flashNode->setVisible(true);
        }
    }
}

struct PauseAction {
    char const* frame;
    char const* label;
    SEL_MenuHandler handler;
};

static CCMenuItemSpriteExtra* pauseTile(
    PauseLayer* target,
    char const* frame,
    char const* label,
    SEL_MenuHandler handler
) {
    auto tile = CCNode::create();
    tile->setContentSize({76.f, 92.f});

    auto bg = CCLayerColor::create({25, 34, 42, 255}, 72.f, 88.f);
    bg->setPosition({2.f, 2.f});
    tile->addChild(bg);

    auto accent = CCLayerColor::create({190, 242, 78, 255}, 72.f, 2.f);
    accent->setPosition({2.f, 88.f});
    tile->addChild(accent);

    auto icon = CCSprite::createWithSpriteFrameName(frame);
    if (icon) {
        auto iconSize = icon->getContentSize();
        float scale = std::min(42.f / iconSize.width, 42.f / iconSize.height);
        icon->setScale(scale);
        icon->setPosition({38.f, 56.f});
        tile->addChild(icon);
    }

    auto caption = CCLabelTTF::create(label, "Arial", 9.f);
    caption->setPosition({38.f, 18.f});
    caption->setColor({235, 245, 240});
    tile->addChild(caption);

    auto item = CCMenuItemSpriteExtra::create(tile, target, handler);
    item->m_scaleMultiplier = .96f;
    return item;
}

static void installCustomPauseMenu(
    PauseLayer* layer,
    PauseAction const* actions,
    SEL_MenuHandler blockHandler
) {
    auto mainLayer = layer->m_mainLayer;
    if (!mainLayer) return;

    auto win = CCDirector::get()->getWinSize();
    auto panel = CCNode::create();
    panel->setContentSize({440.f, 178.f});
    panel->setPosition({win.width / 2.f - 220.f, win.height / 2.f - 89.f});
    mainLayer->addChild(panel, 1000);

    auto bg = CCLayerColor::create({15, 20, 25, 248}, 440.f, 178.f);
    panel->addChild(bg);
    auto topLine = CCLayerColor::create({100, 219, 255, 255}, 440.f, 2.f);
    topLine->setPosition({0.f, 176.f});
    panel->addChild(topLine);

    auto title = CCLabelTTF::create("PAUSED", "Arial", 17.f);
    title->setColor({235, 245, 240});
    title->setPosition({220.f, 151.f});
    panel->addChild(title);

    auto subtitle = CCLabelTTF::create("pilih aksi untuk lanjut", "Arial", 8.f);
    subtitle->setColor({145, 165, 176});
    subtitle->setPosition({220.f, 133.f});
    panel->addChild(subtitle);

    auto menu = CCMenu::create();
    menu->setPosition({0.f, 0.f});
    panel->addChild(menu);

    // Catch taps on the opaque panel so hidden native buttons cannot activate.
    auto hitArea = CCNode::create();
    hitArea->setContentSize({440.f, 178.f});
    auto blocker = CCMenuItemSpriteExtra::create(hitArea, layer, blockHandler);
    blocker->setPosition({220.f, 89.f});
    menu->addChild(blocker, -1);

    float const startX = 52.f;
    float const spacing = 84.f;
    for (int i = 0; i < 5; ++i) {
        auto item = pauseTile(layer, actions[i].frame, actions[i].label, actions[i].handler);
        item->setPosition({startX + i * spacing, 72.f});
        menu->addChild(item);
    }
}

// F (PC) membuka panel di layar mana saja
$on_mod(Loaded) {
    listenForKeybindSettingPresses("open-menu", [](Keybind const&, bool down, bool repeat, double) {
        if (down && !repeat) toggleMenu();
    });
}


// custom pause menu
class $modify(FxPauseLayer, PauseLayer) {
    static void onModify(auto& self) {
        (void)self.setHookPriorityAfterPost("PauseLayer::customSetup", "geode.node-ids");
    }

    void customSetup() {
        PauseLayer::customSetup();
        hideGameFlashNode();
        PauseAction const actions[] = {
            {"GJ_playBtn2_001.png", "LANJUT", menu_selector(FxPauseLayer::onCustomResume)},
            {"GJ_practiceBtn_001.png", "PRACTICE", menu_selector(FxPauseLayer::onCustomPractice)},
            {"GJ_editBtn_001.png", "EDIT", menu_selector(FxPauseLayer::onCustomEdit)},
            {"GJ_closeBtn_001.png", "KELUAR", menu_selector(FxPauseLayer::onCustomQuit)},
            {"GJ_menuBtn_001.png", "FX", menu_selector(FxPauseLayer::onUtils)},
        };
        installCustomPauseMenu(this, actions, menu_selector(FxPauseLayer::onCustomPanel));
    }
    void onUtils(CCObject*) { toggleMenu(); }
    void onCustomPanel(CCObject*) {}
    void onCustomResume(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onResume(sender);
    }
    void onCustomPractice(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onPracticeMode(sender);
    }
    void onCustomEdit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onTryEdit(sender);
    }
    void onCustomQuit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::tryQuit(sender);
    }
};

class $modify(CCParticleSystemQuad) {
    void draw() { if (!off("particle") || isPauseUiNode(this)) CCParticleSystemQuad::draw(); }
};

class $modify(CCMotionStreak) {
    void draw() { if (!off("trail") || isPauseUiNode(this)) CCMotionStreak::draw(); }
};

class $modify(HardStreak) {
    void updateStroke(float dt) {
        if (off("wave")) this->setVisible(false);
        HardStreak::updateStroke(dt);
    }
};

class $modify(CCCircleWave) {
    void draw() {
        if ((!off("circle") && !off("portal")) || isPauseUiNode(this)) CCCircleWave::draw();
    }
};

class $modify(CCLightning) {
    void draw() { if (!off("flash") || isPauseUiNode(this)) CCLightning::draw(); }
};

class $modify(CCNode) {
    void setPosition(cocos2d::CCPoint const& position) override {
        cocos2d::CCPoint frozen;
        if (frozenObjectPosition(this, frozen)) {
            CCNode::setPosition(frozen);
            return;
        }
        CCNode::setPosition(position);
    }

    void setPosition(float x, float y) override {
        cocos2d::CCPoint frozen;
        if (frozenObjectPosition(this, frozen)) {
            CCNode::setPosition(frozen);
            return;
        }
        CCNode::setPosition(x, y);
    }
};


class $modify(GJBaseGameLayer) {
    void shakeCamera(float a, float b, float c) {
        if (!off("shake")) GJBaseGameLayer::shakeCamera(a, b, c);
    }

    // Stop shader commands before they reach ShaderLayer. Keeping the normal
    // ShaderLayer::visit path avoids the blank/white pause screen.
    void triggerShaderCommand(ShaderGameObject* object) {
        if (off("shader")) return;
        GJBaseGameLayer::triggerShaderCommand(object);
    }

    void lightningFlash(cocos2d::CCPoint from, cocos2d::CCPoint to,
                        cocos2d::ccColor3B color, float lineWidth,
                        float duration, int displacement, bool flash,
                        float opacity) {
        if (off("flash")) return;
        GJBaseGameLayer::lightningFlash(from, to, color, lineWidth, duration,
                                        displacement, flash, opacity);
    }
};

class $modify(PlayerObject) {
    struct Fields {
        bool hasFrozenOrientation = false;
        float frozenOrientation = 0.f;
    };

    void update(float dt) override {
        if (off("player-freeze")) {
            m_fields->hasFrozenOrientation = false;
        } else if (off("player-freeze-current")) {
            if (!m_fields->hasFrozenOrientation) {
                m_fields->frozenOrientation = this->getRotation();
                m_fields->hasFrozenOrientation = true;
            }
        } else {
            m_fields->hasFrozenOrientation = false;
        }

        PlayerObject::update(dt);
        if (off("player-freeze")) this->setRotation(0.f);
        else if (off("player-freeze-current")) this->setRotation(m_fields->frozenOrientation);
    }
    void setRotation(float rotation) override {
        if (off("player-freeze")) {
            PlayerObject::setRotation(0.f);
        } else if (off("player-freeze-current") && m_fields->hasFrozenOrientation) {
            PlayerObject::setRotation(m_fields->frozenOrientation);
        } else {
            PlayerObject::setRotation(rotation);
        }
    }
    void playDeathEffect() { if (!off("death")) PlayerObject::playDeathEffect(); }
    void playSpawnEffect() { if (!off("death")) PlayerObject::playSpawnEffect(); }
    void playCompleteEffect(bool noEffects, bool instant) {
        if (!off("complete")) PlayerObject::playCompleteEffect(noEffects, instant);
    }
    void playSpiderDashEffect(cocos2d::CCPoint from, cocos2d::CCPoint to) {
        if (!off("portal")) PlayerObject::playSpiderDashEffect(from, to);
    }
    void spawnCircle() { if (!off("portal")) PlayerObject::spawnCircle(); }
    void spawnDualCircle() { if (!off("portal")) PlayerObject::spawnDualCircle(); }
    void spawnScaleCircle() { if (!off("portal")) PlayerObject::spawnScaleCircle(); }
    void spawnPortalCircle(cocos2d::ccColor3B color, float startRadius) {
        if (!off("portal")) PlayerObject::spawnPortalCircle(color, startRadius);
    }
};

class $modify(PlayLayer) {
    bool init(GJGameLevel* level, bool dontCreateObjects) {
        g_objectPositions.clear();
        return PlayLayer::init(level, dontCreateObjects);
    }

    void spawnFirework() {
        if (!off("complete")) PlayLayer::spawnFirework();
    }
};

class $modify(GameObject) {
    struct Fields {
        bool hasFrozenRotation = false;
        float frozenRotation = 0.f;
    };

    void setRotation(float rotation) override {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-rotation")) {
            m_fields->hasFrozenRotation = false;
            GameObject::setRotation(rotation);
            return;
        }
        if (!m_fields->hasFrozenRotation) {
            m_fields->frozenRotation = rotation;
            m_fields->hasFrozenRotation = true;
        }
        GameObject::setRotation(m_fields->frozenRotation);
    }

    void setRRotation(float rotation) override {
        if (!typeinfo_cast<PlayerObject*>(this) && off("object-rotation")) {
            GameObject::setRRotation(m_fields->hasFrozenRotation ? m_fields->frozenRotation : rotation);
            return;
        }
        m_fields->hasFrozenRotation = false;
        GameObject::setRRotation(rotation);
    }

    void addRotation(float rotation) {
        if (typeinfo_cast<PlayerObject*>(this) || !off("object-rotation")) GameObject::addRotation(rotation);
    }

    void playShineEffect() {
        if (!off("shine")) GameObject::playShineEffect();
    }
};

class $modify(CCMenuItemSpriteExtra) {
    void selected() {
        if (off("button")) CCMenuItemSprite::selected();
        else CCMenuItemSpriteExtra::selected();
    }
    void unselected() {
        if (off("button")) CCMenuItemSprite::unselected();
        else CCMenuItemSpriteExtra::unselected();
    }
};



// kedipan
class $modify(CCBlink) {
    void update(float t) {
        if (!off("blink") || isPauseUiNode(this->getTarget())) {
            CCBlink::update(t);
            return;
        }
        if (auto target = this->getTarget()) target->setVisible(true);
    }
};

// frame animations and rotation actions keep their current frame/angle while off
class $modify(CCAnimate) {
    void update(float t) {
        if (!off("frame") || isPauseUiNode(this->getTarget())) CCAnimate::update(t);
    }
};

class $modify(CCRotateBy) {
    void update(float t) {
        if (!off("rotation") || isPauseUiNode(this->getTarget())) CCRotateBy::update(t);
    }
};

class $modify(CCRotateTo) {
    void update(float t) {
        if (!off("rotation") || isPauseUiNode(this->getTarget())) CCRotateTo::update(t);
    }
};

class $modify(CCMoveBy) {
    void update(float t) {
        if (!off("move") || isPauseUiNode(this->getTarget())) CCMoveBy::update(t);
    }
};

class $modify(CCJumpBy) {
    void update(float t) {
        if (!off("jump") || isPauseUiNode(this->getTarget())) CCJumpBy::update(t);
    }
};

class $modify(CCBezierBy) {
    void update(float t) {
        if (!off("path") || isPauseUiNode(this->getTarget())) CCBezierBy::update(t);
    }
};

class $modify(CCOrbitCamera) {
    void update(float t) {
        if (!off("orbit") || isPauseUiNode(this->getTarget())) CCOrbitCamera::update(t);
    }
};

class $modify(CCFadeTo) {
    void update(float t) {
        if (!off("fade") || isPauseUiNode(this->getTarget())) CCFadeTo::update(t);
    }
};

class $modify(CCScaleTo) {
    void update(float t) {
        if (!off("scale") || isPauseUiNode(this->getTarget())) CCScaleTo::update(t);
    }
};

class $modify(CCTintTo) {
    void update(float t) {
        if (!off("tint") || isPauseUiNode(this->getTarget())) CCTintTo::update(t);
    }
};

class $modify(CCTintBy) {
    void update(float t) {
        if (!off("tint") || isPauseUiNode(this->getTarget())) CCTintBy::update(t);
    }
};

// glow objek, berlaku saat level dimuat ulang
class $modify(PlayLayer) {
    void addObject(GameObject* object) {
        if (object && off("glow")) object->m_hasNoGlow = true;
        PlayLayer::addObject(object);
        if (object) g_objectPositions[object] = object->getPosition();
    }
};

// pulse: warna dikembalikan tanpa campuran pulse
class $modify(GJEffectManager) {
    cocos2d::ccColor3B colorForPulseEffect(cocos2d::ccColor3B const& color, PulseEffectAction* action) {
        if (off("pulse")) return color;
        return GJEffectManager::colorForPulseEffect(color, action);
    }
};

// trigger warna dan pulse tidak dijalankan
class $modify(EffectGameObject) {
    void triggerObject(GJBaseGameLayer* layer, int uniqueID, std::vector<int> const* remapKeys) {
        // This list item intentionally blocks every EffectGameObject trigger.
        if (off("triggers")) return;
        static std::set<int> const colorIDs = {29, 30, 104, 105, 221, 717, 718, 743, 744, 899, 900, 915};
        if (off("color") && colorIDs.count(m_objectID)) return;
        if (off("pulse") && m_objectID == 1006) return;
        EffectGameObject::triggerObject(layer, uniqueID, remapKeys);
    }
};

