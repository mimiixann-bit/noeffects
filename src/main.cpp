#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/ui/BasedButtonSprite.hpp>
#include <Geode/ui/ScrollLayer.hpp>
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
#include <Geode/modify/CCFadeIn.hpp>
#include <Geode/modify/CCFadeOut.hpp>
#include <Geode/modify/CCScaleTo.hpp>
#include <Geode/modify/CCScaleBy.hpp>
#include <Geode/modify/CCSkewTo.hpp>
#include <Geode/modify/CCSkewBy.hpp>
#include <Geode/modify/CCFlipX.hpp>
#include <Geode/modify/CCFlipY.hpp>
#include <Geode/modify/CCFlipX3D.hpp>
#include <Geode/modify/CCFlipY3D.hpp>
#include <Geode/modify/CCWaves3D.hpp>
#include <Geode/modify/CCShaky3D.hpp>
#include <Geode/modify/CCLens3D.hpp>
#include <Geode/modify/CCRipple3D.hpp>
#include <Geode/modify/CCLiquid.hpp>
#include <Geode/modify/CCWaves.hpp>
#include <Geode/modify/CCTwirl.hpp>
#include <Geode/modify/CCPageTurn3D.hpp>
#include <Geode/modify/CCShakyTiles3D.hpp>
#include <Geode/modify/CCWavesTiles3D.hpp>
#include <Geode/modify/CCFadeOutTRTiles.hpp>
#include <Geode/modify/CCFadeOutBLTiles.hpp>
#include <Geode/modify/CCFadeOutUpTiles.hpp>
#include <Geode/modify/CCFadeOutDownTiles.hpp>
#include <Geode/modify/CCTintTo.hpp>
#include <Geode/modify/CCTintBy.hpp>
#include <Geode/modify/CCLightning.hpp>
#include <Geode/modify/CCLightFlash.hpp>
#include <Geode/modify/CCMoveBy.hpp>
#include <Geode/modify/CCJumpBy.hpp>
#include <Geode/modify/CCBezierBy.hpp>
#include <Geode/modify/CCOrbitCamera.hpp>
#include <Geode/modify/CCFollow.hpp>
#include <Geode/modify/CCSprite.hpp>
#include <Geode/modify/CCNode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/GameObject.hpp>
#include <Geode/modify/GJEffectManager.hpp>
#include <Geode/modify/EffectGameObject.hpp>
#include <set>
#include <algorithm>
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
    {"light-flash", "CCLightFlash Mati", 0},
    {"shake", "Guncangan Kamera Mati", 1},
    {"button", "Animasi Tombol Mati", 1},
    {"rotation", "Semua Putaran Cocos Mati", 1},
    {"rotate-by", "CCRotateBy Mati", 1},
    {"rotate-to", "CCRotateTo Mati", 1},
    {"frame", "CCAnimate Mati", 1},
    {"blink", "CCBlink Mati", 1},
    {"fade", "Semua Fade Cocos Mati", 1},
    {"fade-to", "CCFadeTo Mati", 1},
    {"fade-in", "CCFadeIn Mati", 1},
    {"fade-out", "CCFadeOut Mati", 1},
    {"scale", "Semua Skala Cocos Mati", 1},
    {"scale-to", "CCScaleTo Mati", 1},
    {"scale-by", "CCScaleBy Mati", 1},
    {"tint", "Semua Tint Cocos Mati", 1},
    {"tint-to", "CCTintTo Mati", 1},
    {"tint-by", "CCTintBy Mati", 1},
    {"move", "Semua Gerak Cocos Mati", 1},
    {"move-by", "CCMoveBy Mati", 1},
    {"move-to", "CCMoveTo Mati", 1},
    {"jump", "Semua Jump Cocos Mati", 1},
    {"jump-by", "CCJumpBy Mati", 1},
    {"jump-to", "CCJumpTo Mati", 1},
    {"path", "Semua Jalur Cocos Mati", 1},
    {"bezier-by", "CCBezierBy Mati", 1},
    {"bezier-to", "CCBezierTo Mati", 1},
    {"skew-to", "CCSkewTo Mati", 1},
    {"skew-by", "CCSkewBy Mati", 1},
    {"flip-x", "CCFlipX Mati", 1},
    {"flip-y", "CCFlipY Mati", 1},
    {"flip-x-3d", "CCFlipX3D Mati", 1},
    {"flip-y-3d", "CCFlipY3D Mati", 1},
    {"grid-waves-3d", "CCWaves3D Mati", 1},
    {"grid-shaky-3d", "CCShaky3D Mati", 1},
    {"grid-lens-3d", "CCLens3D Mati", 1},
    {"grid-ripple-3d", "CCRipple3D Mati", 1},
    {"grid-liquid", "CCLiquid Mati", 1},
    {"grid-waves", "CCWaves Mati", 1},
    {"grid-twirl", "CCTwirl Mati", 1},
    {"grid-page-turn", "CCPageTurn3D Mati", 1},
    {"grid-shaky-tiles", "CCShakyTiles3D Mati", 1},
    {"grid-waves-tiles", "CCWavesTiles3D Mati", 1},
    {"fade-tiles", "CCFadeOut Tiles Mati", 1},
    {"orbit", "CCOrbitCamera Mati", 1},
    {"camera-follow-action", "CCFollow Mati", 1},
    {"area-move", "Area Move Mati", 2},
    {"area-rotate", "Area Rotate Mati", 2},
    {"area-scale", "Area Scale Mati", 2},
    {"area-fade", "Area Fade Mati", 2},
    {"area-tint", "Area Tint Mati", 2},
    {"keyframe", "Keyframe Animation Mati", 2},
    {"camera-trigger", "Camera Trigger Mati", 2},
    {"gradient-trigger", "Gradient Trigger Mati", 2},
    {"timewarp", "TimeWarp Trigger Mati", 2},
    {"follow-trigger", "Follow Trigger Mati", 2},
    {"advanced-follow", "Advanced Follow Mati", 2},
    {"player-freeze", "Freeze Player 0 Derajat", 3},
    {"player-freeze-current", "Freeze Arah Player Saat Ini", 3},
    {"object-motion", "Gerak Objek Level Mati", 3},
    {"object-rotation", "Rotasi Objek Level Mati", 3},
    {"player-cube-frame", "Cube Frame Mati", 3},
    {"player-ship-frame", "Ship Frame Mati", 3},
    {"player-ufo-frame", "UFO Frame Mati", 3},
    {"player-ball-frame", "Ball Frame Mati", 3},
    {"player-wave-frame", "Wave Frame Mati", 3},
    {"player-robot-frame", "Robot Frame Mati", 3},
    {"player-spider-frame", "Spider Frame Mati", 3},
    {"player-swing-frame", "Swing Frame Mati", 3},
    {"player-jetpack-frame", "Jetpack Frame Mati", 3},
    {"player-cube-rotation", "Cube Putaran Mati", 3},
    {"player-ship-rotation", "Ship Putaran Mati", 3},
    {"player-ufo-rotation", "UFO Putaran Mati", 3},
    {"player-ball-rotation", "Ball Putaran Mati", 3},
    {"player-wave-rotation", "Wave Putaran Mati", 3},
    {"player-robot-rotation", "Robot Putaran Mati", 3},
    {"player-spider-rotation", "Spider Putaran Mati", 3},
    {"player-swing-rotation", "Swing Putaran Mati", 3},
    {"dash-animation", "Animasi Dash Mati", 3},
    {"player-scale", "Animasi Skala Player Mati", 3},
    {"swing-fire", "Efek Api Swing Mati", 3},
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
    static constexpr int TAB_COUNT = 4;

    geode::ScrollLayer* m_tabs[TAB_COUNT] = {};
    CCLayerColor* m_tabBg[TAB_COUNT] = {};
    CCMenu* m_optionMenus[TAB_COUNT] = {};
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
        char const* names[] = {"Efek", "Cocos", "Level", "Player"};
        float const listHeight = H - 46.f;
        int optionCounts[TAB_COUNT] = {};
        for (auto const& option : OPTIONS) ++optionCounts[option.tab];

        for (int t = 0; t < TAB_COUNT; t++) {
            auto face = rect(0.f, 0.f, 33.f, 13.f, 55);
            m_tabBg[t] = face;
            auto btn = button(face, 33.f, 13.f, menu_selector(FxPopup::onTab));
            btn->getNormalImage()->addChild(text(names[t], 16.5f, 6.5f, .5f));
            btn->setTag(t);
            btn->setPosition({20.f + t * 36.f, H - 23.f});
            tabMenu->addChild(btn);

            auto list = geode::ScrollLayer::create({W - 12.f, listHeight}, true, true);
            list->setAnchorPoint({0.f, 0.f});
            list->setPosition({6.f, 5.f});
            float const contentHeight = std::max(listHeight, 10.f + optionCounts[t] * 15.f);
            list->m_contentLayer->setContentSize({W - 12.f, contentHeight});

            auto menu = CCMenu::create();
            menu->setAnchorPoint({0.f, 0.f});
            menu->setPosition({0.f, 0.f});
            menu->setContentSize({W - 12.f, contentHeight});
            list->m_contentLayer->addChild(menu);
            m_mainLayer->addChild(list);
            m_tabs[t] = list;
            m_optionMenus[t] = menu;
        }

        int rows[TAB_COUNT] = {};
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

            auto btn = button(row, W - 14.f, 13.f, menu_selector(FxPopup::onToggle));
            btn->setTag(i);
            auto menu = m_optionMenus[opt.tab];
            float const contentHeight = m_tabs[opt.tab]->m_contentLayer->getContentHeight();
            btn->setPosition({(W - 12.f) / 2.f, contentHeight - 9.f - rows[opt.tab] * 15.f});
            menu->addChild(btn);
            ++rows[opt.tab];
        }

        this->showTab(0);
        return true;
    }

    void showTab(int tab) {
        for (int t = 0; t < TAB_COUNT; t++) {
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
            gameLayer->m_flashNode->setVisible(false);
        }
    }
}

static void restoreGameFlashNode() {
    if (off("flash")) return;
    if (auto gameLayer = GJBaseGameLayer::get()) {
        if (gameLayer->m_flashNode) {
            gameLayer->m_flashNode->setVisible(true);
        }
    }
}

static bool playerFrameOff(PlayerObject* player) {
    if (player->m_isShip) return off("player-ship-frame");
    if (player->m_isBird) return off("player-ufo-frame");
    if (player->m_isBall) return off("player-ball-frame");
    if (player->m_isDart) return off("player-wave-frame");
    if (player->m_isRobot) return off("player-robot-frame");
    if (player->m_isSpider) return off("player-spider-frame");
    if (player->m_isSwing) return off("player-swing-frame");
    return off("player-cube-frame");
}

static PlayerObject* playerForSprite(cocos2d::CCNode* node) {
    for (auto current = node; current; current = current->getParent()) {
        if (auto player = typeinfo_cast<PlayerObject*>(current)) return player;
    }
    return nullptr;
}

static bool playerRotationOff(PlayerObject* player) {
    if (player->m_isShip) return off("player-ship-rotation");
    if (player->m_isBird) return off("player-ufo-rotation");
    if (player->m_isBall) return off("player-ball-rotation");
    if (player->m_isDart) return off("player-wave-rotation");
    if (player->m_isRobot) return off("player-robot-rotation");
    if (player->m_isSpider) return off("player-spider-rotation");
    if (player->m_isSwing) return off("player-swing-rotation");
    return off("player-cube-rotation");
}

// F (PC) membuka panel di layar mana saja
$on_mod(Loaded) {
    listenForKeybindSettingPresses("open-menu", [](Keybind const&, bool down, bool repeat, double) {
        if (down && !repeat) toggleMenu();
    });
}


// Keep the stock pause menu and clear an active full-screen flash while paused.
class $modify(FxPauseLayer, PauseLayer) {
    static void onModify(auto& self) {
        (void)self.setHookPriorityAfterPost("PauseLayer::customSetup", "geode.node-ids");
    }

    void customSetup() {
        PauseLayer::customSetup();
        hideGameFlashNode();
    }
    void onResume(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onResume(sender);
    }
    void onPracticeMode(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onPracticeMode(sender);
    }
    void onNormalMode(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onNormalMode(sender);
    }
    void onTryEdit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onTryEdit(sender);
    }
    void tryQuit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::tryQuit(sender);
    }
    void onQuit(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onQuit(sender);
    }
    void onRestart(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onRestart(sender);
    }
    void onRestartFull(CCObject* sender) {
        restoreGameFlashNode();
        PauseLayer::onRestartFull(sender);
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

class $modify(CCLightFlash) {
    void playEffect(cocos2d::CCPoint position, cocos2d::ccColor3B color,
                    float startWidth, float startWidthVariation,
                    float endWidth, float endWidthVariation,
                    float endHeight, float stripDuration,
                    float stripDurationVariance, float stripInterval,
                    float stripStartDelay, float stripStartDelayVariation,
                    float stripRotation, float stripRotationVariation,
                    float stripOpacity, float stripOpacityVariation,
                    int stripCount, bool circleRotation, bool showScreenFlash,
                    float delay) {
        if (!off("light-flash")) {
            CCLightFlash::playEffect(position, color, startWidth, startWidthVariation,
                endWidth, endWidthVariation, endHeight, stripDuration,
                stripDurationVariance, stripInterval, stripStartDelay,
                stripStartDelayVariation, stripRotation, stripRotationVariation,
                stripOpacity, stripOpacityVariation, stripCount, circleRotation,
                showScreenFlash, delay);
        }
    }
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
        if (m_flashNode) m_flashNode->setVisible(true);
        GJBaseGameLayer::lightningFlash(from, to, color, lineWidth, duration,
                                        displacement, flash, opacity);
    }

    void processAreaEffects(std::vector<EnterEffectInstance>* effects,
                            GJAreaActionType type, float dt, bool visibleFrame) {
        bool const block =
            (type == GJAreaActionType::Move && off("area-move")) ||
            (type == GJAreaActionType::Rotate && off("area-rotate")) ||
            (type == GJAreaActionType::Scale && off("area-scale")) ||
            (type == GJAreaActionType::Fade && off("area-fade")) ||
            (type == GJAreaActionType::Tint && off("area-tint"));
        if (!block) GJBaseGameLayer::processAreaEffects(effects, type, dt, visibleFrame);
    }

    void playKeyframeAnimation(KeyframeAnimTriggerObject* object,
                               std::vector<int> const& remapKeys) {
        if (!off("keyframe")) GJBaseGameLayer::playKeyframeAnimation(object, remapKeys);
    }

    void processFollowActions() {
        if (!off("follow-trigger")) GJBaseGameLayer::processFollowActions();
    }

    void processPlayerFollowActions(float dt) {
        if (!off("follow-trigger")) GJBaseGameLayer::processPlayerFollowActions(dt);
    }

    void processAdvancedFollowActions(float dt) {
        if (!off("advanced-follow")) GJBaseGameLayer::processAdvancedFollowActions(dt);
    }

    void triggerGradientCommand(GradientTriggerObject* object) {
        if (!off("gradient-trigger")) GJBaseGameLayer::triggerGradientCommand(object);
    }

    void updateTimeWarp(float timeWarp) {
        if (!off("timewarp")) GJBaseGameLayer::updateTimeWarp(timeWarp);
    }

    void applyTimeWarp(float timeWarp) {
        if (!off("timewarp")) GJBaseGameLayer::applyTimeWarp(timeWarp);
    }

    void updateCameraOffsetX(float offsetX, float duration, int easingType,
                             float easingRate, int uniqueID, int controlID) {
        if (!off("camera-trigger")) GJBaseGameLayer::updateCameraOffsetX(
            offsetX, duration, easingType, easingRate, uniqueID, controlID);
    }

    void updateCameraOffsetY(float offsetY, float duration, int easingType,
                             float easingRate, int uniqueID, int controlID) {
        if (!off("camera-trigger")) GJBaseGameLayer::updateCameraOffsetY(
            offsetY, duration, easingType, easingRate, uniqueID, controlID);
    }

    void updateZoom(float zoom, float duration, int easing, float rate,
                    int uniqueID, int controlID) {
        if (!off("camera-trigger")) GJBaseGameLayer::updateZoom(
            zoom, duration, easing, rate, uniqueID, controlID);
    }

    void updateCameraBGArt(cocos2d::CCPoint position, float zoom) {
        if (!off("camera-trigger")) GJBaseGameLayer::updateCameraBGArt(position, zoom);
    }

    void updateStaticCameraPos(cocos2d::CCPoint pos, bool staticX, bool staticY,
                               bool followOrSmoothEase, float time, int easingType,
                               float easingRate) {
        if (!off("camera-trigger")) GJBaseGameLayer::updateStaticCameraPos(
            pos, staticX, staticY, followOrSmoothEase, time, easingType, easingRate);
    }

    void updateStaticCameraPosToGroup(int centerID, bool updateX, bool updateY,
                                      bool followObject, float followEase, float duration,
                                      int easingType, float easingRate,
                                      bool smoothVelocity, float velocityMod) {
        if (!off("camera-trigger")) GJBaseGameLayer::updateStaticCameraPosToGroup(
            centerID, updateX, updateY, followObject, followEase, duration,
            easingType, easingRate, smoothVelocity, velocityMod);
    }

    void exitStaticCamera(bool exitX, bool exitY, float time, int easingType,
                          float easingRate, bool smoothVelocity,
                          float smoothVelocityMod, bool exitInstant) {
        if (!off("camera-trigger")) GJBaseGameLayer::exitStaticCamera(
            exitX, exitY, time, easingType, easingRate,
            smoothVelocity, smoothVelocityMod, exitInstant);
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

    void updatePlayerFrame(int frame) {
        if (!playerFrameOff(this)) PlayerObject::updatePlayerFrame(frame);
    }
    void updatePlayerShipFrame(int frame) {
        if (!off("player-ship-frame")) PlayerObject::updatePlayerShipFrame(frame);
    }
    void updatePlayerBirdFrame(int frame) {
        if (!off("player-ufo-frame")) PlayerObject::updatePlayerBirdFrame(frame);
    }
    void updatePlayerRollFrame(int frame) {
        if (!off("player-ball-frame")) PlayerObject::updatePlayerRollFrame(frame);
    }
    void updatePlayerDartFrame(int frame) {
        if (!off("player-wave-frame")) PlayerObject::updatePlayerDartFrame(frame);
    }
    void updatePlayerSwingFrame(int frame) {
        if (!off("player-swing-frame")) PlayerObject::updatePlayerSwingFrame(frame);
    }
    void updatePlayerJetpackFrame(int frame) {
        if (!off("player-jetpack-frame")) PlayerObject::updatePlayerJetpackFrame(frame);
    }

    void updateRotation(float dt) {
        if (!playerRotationOff(this)) PlayerObject::updateRotation(dt);
    }
    void updateRotation(float dt, float rotation) {
        if (!playerRotationOff(this)) PlayerObject::updateRotation(dt, rotation);
    }
    void updateShipRotation(float dt) {
        if (!off("player-ship-rotation")) PlayerObject::updateShipRotation(dt);
    }
    void updateDashAnimation() {
        if (!off("dash-animation")) PlayerObject::updateDashAnimation();
    }
    void updateDashArt() {
        if (!off("dash-animation")) PlayerObject::updateDashArt();
    }
    void updatePlayerScale() {
        if (!off("player-scale")) PlayerObject::updatePlayerScale();
    }
    void updateSwingFire() {
        if (!off("swing-fire")) PlayerObject::updateSwingFire();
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

class $modify(CCSprite) {
    void setDisplayFrame(cocos2d::CCSpriteFrame* frame) override {
        auto player = playerForSprite(this);
        if (player && playerFrameOff(player)) return;
        CCSprite::setDisplayFrame(frame);
    }

    void setDisplayFrameWithAnimationName(char const* animationName, int frameIndex) override {
        auto player = playerForSprite(this);
        if (player && playerFrameOff(player)) return;
        CCSprite::setDisplayFrameWithAnimationName(animationName, frameIndex);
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
        if ((!off("rotation") && !off("rotate-by")) || isPauseUiNode(this->getTarget())) CCRotateBy::update(t);
    }
};

class $modify(CCRotateTo) {
    void update(float t) {
        if ((!off("rotation") && !off("rotate-to")) || isPauseUiNode(this->getTarget())) CCRotateTo::update(t);
    }
};

class $modify(CCMoveBy) {
    void update(float t) {
        bool const moveTo = typeinfo_cast<CCMoveTo*>(this) != nullptr;
        bool const blocked = off("move") || (moveTo ? off("move-to") : off("move-by"));
        if (!blocked || isPauseUiNode(this->getTarget())) CCMoveBy::update(t);
    }
};

class $modify(CCJumpBy) {
    void update(float t) {
        bool const jumpTo = typeinfo_cast<CCJumpTo*>(this) != nullptr;
        bool const blocked = off("jump") || (jumpTo ? off("jump-to") : off("jump-by"));
        if (!blocked || isPauseUiNode(this->getTarget())) CCJumpBy::update(t);
    }
};

class $modify(CCBezierBy) {
    void update(float t) {
        bool const bezierTo = typeinfo_cast<CCBezierTo*>(this) != nullptr;
        bool const blocked = off("path") || (bezierTo ? off("bezier-to") : off("bezier-by"));
        if (!blocked || isPauseUiNode(this->getTarget())) CCBezierBy::update(t);
    }
};

class $modify(CCOrbitCamera) {
    void update(float t) {
        if (!off("orbit") || isPauseUiNode(this->getTarget())) CCOrbitCamera::update(t);
    }
};

class $modify(CCFadeTo) {
    void update(float t) {
        if ((!off("fade") && !off("fade-to")) || isPauseUiNode(this->getTarget())) CCFadeTo::update(t);
    }
};

class $modify(CCFadeIn) {
    void update(float t) {
        if ((!off("fade") && !off("fade-in")) || isPauseUiNode(this->getTarget())) CCFadeIn::update(t);
    }
};

class $modify(CCFadeOut) {
    void update(float t) {
        if ((!off("fade") && !off("fade-out")) || isPauseUiNode(this->getTarget())) CCFadeOut::update(t);
    }
};

class $modify(CCScaleTo) {
    void update(float t) {
        bool const scaleBy = typeinfo_cast<CCScaleBy*>(this) != nullptr;
        bool const blocked = off("scale") || (scaleBy ? off("scale-by") : off("scale-to"));
        if (!blocked || isPauseUiNode(this->getTarget())) CCScaleTo::update(t);
    }
};

class $modify(CCTintTo) {
    void update(float t) {
        if ((!off("tint") && !off("tint-to")) || isPauseUiNode(this->getTarget())) CCTintTo::update(t);
    }
};

class $modify(CCTintBy) {
    void update(float t) {
        if ((!off("tint") && !off("tint-by")) || isPauseUiNode(this->getTarget())) CCTintBy::update(t);
    }
};

class $modify(CCSkewTo) {
    void update(float t) {
        bool const skewBy = typeinfo_cast<CCSkewBy*>(this) != nullptr;
        bool const blocked = skewBy ? off("skew-by") : off("skew-to");
        if (!blocked || isPauseUiNode(this->getTarget())) CCSkewTo::update(t);
    }
};

class $modify(CCFlipX) {
    void update(float t) {
        if (!off("flip-x") || isPauseUiNode(this->getTarget())) CCFlipX::update(t);
    }
};

class $modify(CCFlipY) {
    void update(float t) {
        if (!off("flip-y") || isPauseUiNode(this->getTarget())) CCFlipY::update(t);
    }
};

class $modify(CCFlipX3D) {
    void update(float t) {
        bool const flipY = typeinfo_cast<CCFlipY3D*>(this) != nullptr;
        bool const blocked = flipY ? off("flip-y-3d") : off("flip-x-3d");
        if (!blocked || isPauseUiNode(this->getTarget())) CCFlipX3D::update(t);
    }
};

class $modify(CCWaves3D) {
    void update(float t) { if (!off("grid-waves-3d") || isPauseUiNode(this->getTarget())) CCWaves3D::update(t); }
};
class $modify(CCShaky3D) {
    void update(float t) { if (!off("grid-shaky-3d") || isPauseUiNode(this->getTarget())) CCShaky3D::update(t); }
};
class $modify(CCLens3D) {
    void update(float t) { if (!off("grid-lens-3d") || isPauseUiNode(this->getTarget())) CCLens3D::update(t); }
};
class $modify(CCRipple3D) {
    void update(float t) { if (!off("grid-ripple-3d") || isPauseUiNode(this->getTarget())) CCRipple3D::update(t); }
};
class $modify(CCLiquid) {
    void update(float t) { if (!off("grid-liquid") || isPauseUiNode(this->getTarget())) CCLiquid::update(t); }
};
class $modify(CCWaves) {
    void update(float t) { if (!off("grid-waves") || isPauseUiNode(this->getTarget())) CCWaves::update(t); }
};
class $modify(CCTwirl) {
    void update(float t) { if (!off("grid-twirl") || isPauseUiNode(this->getTarget())) CCTwirl::update(t); }
};
class $modify(CCPageTurn3D) {
    void update(float t) { if (!off("grid-page-turn") || isPauseUiNode(this->getTarget())) CCPageTurn3D::update(t); }
};
class $modify(CCShakyTiles3D) {
    void update(float t) { if (!off("grid-shaky-tiles") || isPauseUiNode(this->getTarget())) CCShakyTiles3D::update(t); }
};
class $modify(CCWavesTiles3D) {
    void update(float t) { if (!off("grid-waves-tiles") || isPauseUiNode(this->getTarget())) CCWavesTiles3D::update(t); }
};

class $modify(CCFadeOutTRTiles) {
    void update(float t) { if ((!off("fade") && !off("fade-tiles")) || isPauseUiNode(this->getTarget())) CCFadeOutTRTiles::update(t); }
};
class $modify(CCFollow) {
    void step(float dt) {
        if (!off("camera-follow-action") || isPauseUiNode(this->m_pobFollowedNode)) CCFollow::step(dt);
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

