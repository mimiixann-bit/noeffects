#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/ui/BasedButtonSprite.hpp>
#include <Geode/loader/SettingV3.hpp>
#include <Geode/modify/UILayer.hpp>
#include <Geode/modify/CCRotateBy.hpp>
#include <Geode/modify/CCAnimate.hpp>
#include <Geode/modify/PauseLayer.hpp>
#include <Geode/modify/CCParticleSystemQuad.hpp>
#include <Geode/modify/CCMotionStreak.hpp>
#include <Geode/modify/CCCircleWave.hpp>
#include <Geode/modify/CCBlink.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/GJEffectManager.hpp>
#include <Geode/modify/EffectGameObject.hpp>
#include <Geode/modify/ShaderLayer.hpp>
#include <set>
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
    {"shake", "Guncangan Mati", 1},
    {"button", "Animasi Tombol Mati", 1},
    {"rotate", "Putaran Mati", 1},
    {"frames", "Animasi Frame Mati", 1},
    {"blink", "Kedipan Mati", 1},
};

static bool off(char const* key) {
    return Mod::get()->getSavedValue<bool>(key, false);
}

class FxPopup : public Popup {
    static constexpr float W = 150.f;
    static constexpr float H = 195.f;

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

    bool init() {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        this->setOpacity(0);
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
            y[opt.tab] -= 16.f;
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
        m_marks[i]->setVisible(value);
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
    player->setColors(gm->colorForIdx(gm->getPlayerColor()), gm->colorForIdx(gm->getPlayerColor2()));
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

// F (PC) membuka panel di layar mana saja
$on_mod(Loaded) {
    listenForKeybindSettingPresses("open-menu", [](Keybind const&, bool down, bool repeat, double) {
        if (down && !repeat) toggleMenu();
    });
}

// logo saat level berjalan
class $modify(FxUILayer, UILayer) {
    bool init(GJBaseGameLayer* layer) {
        if (!UILayer::init(layer)) return false;
        if (typeinfo_cast<PlayLayer*>(layer)) {
            this->addChild(floatingButton(this, menu_selector(FxUILayer::onUtils)), 100);
        }
        return true;
    }
    void onUtils(CCObject*) { toggleMenu(); }
};

// logo saat pause
class $modify(FxPauseLayer, PauseLayer) {
    static void onModify(auto& self) {
        (void)self.setHookPriorityAfterPost("PauseLayer::customSetup", "geode.node-ids");
    }

    void customSetup() {
        PauseLayer::customSetup();
        if (auto menu = this->getChildByID("left-button-menu")) {
            menu->addChild(playerButton(this, menu_selector(FxPauseLayer::onUtils)));
            menu->updateLayout();
        } else {
            this->addChild(floatingButton(this, menu_selector(FxPauseLayer::onUtils)), 100);
        }
    }
    void onUtils(CCObject*) { toggleMenu(); }
};

class $modify(CCParticleSystemQuad) {
    void draw() { if (!off("particle")) CCParticleSystemQuad::draw(); }
};

class $modify(CCMotionStreak) {
    void draw() { if (!off("trail")) CCMotionStreak::draw(); }
};

class $modify(HardStreak) {
    void updateStroke(float dt) {
        this->setVisible(!off("wave"));
        HardStreak::updateStroke(dt);
    }
};

class $modify(CCCircleWave) {
    void draw() { if (!off("circle")) CCCircleWave::draw(); }
};


class $modify(GJBaseGameLayer) {
    void shakeCamera(float a, float b, float c) {
        if (!off("shake")) GJBaseGameLayer::shakeCamera(a, b, c);
    }
};

class $modify(PlayerObject) {
    void playDeathEffect() { if (!off("death")) PlayerObject::playDeathEffect(); }
    void playSpawnEffect() { if (!off("death")) PlayerObject::playSpawnEffect(); }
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

// putaran (gergaji, rotasi cube, dan putaran lain yang memakai CCRotateBy)
class $modify(CCRotateBy) {
    void update(float t) { if (!off("rotate")) CCRotateBy::update(t); }
};

// animasi ganti-frame
class $modify(CCAnimate) {
    void update(float t) { if (!off("frames")) CCAnimate::update(t); }
};

// kedipan
class $modify(CCBlink) {
    void update(float t) { if (!off("blink")) CCBlink::update(t); }
};

// glow objek, berlaku saat level dimuat ulang
class $modify(PlayLayer) {
    void addObject(GameObject* object) {
        if (off("glow")) object->m_hasNoGlow = true;
        PlayLayer::addObject(object);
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
        static std::set<int> const colorIDs = {29, 30, 104, 105, 221, 717, 718, 743, 744, 899, 900, 915};
        if (off("color") && colorIDs.count(m_objectID)) return;
        if (off("pulse") && m_objectID == 1006) return;
        EffectGameObject::triggerObject(layer, uniqueID, remapKeys);
    }
};

// shader: gambar layer tanpa efek shader
class $modify(ShaderLayer) {
    void visit() {
        if (off("shader")) CCNode::visit();
        else ShaderLayer::visit();
    }
};
