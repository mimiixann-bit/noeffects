#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/loader/SettingV3.hpp>
#include <Geode/modify/UILayer.hpp>
#include <Geode/modify/CCRotateBy.hpp>
#include <Geode/modify/CCAnimate.hpp>
#include <Geode/modify/PauseLayer.hpp>
#include <Geode/modify/CCParticleSystemQuad.hpp>
#include <Geode/modify/CCMotionStreak.hpp>
#include <Geode/modify/CCCircleWave.hpp>
#include <Geode/modify/CCTransitionScene.hpp>
#include <Geode/modify/GJBaseGameLayer.hpp>
#include <Geode/modify/PlayerObject.hpp>
#include <Geode/modify/HardStreak.hpp>
#include <Geode/modify/CCMenuItemSpriteExtra.hpp>

using namespace geode::prelude;

struct Option { char const* key; char const* name; int tab; };

static Option const OPTIONS[] = {
    {"particle", "Matikan Partikel", 0},
    {"trail", "Matikan Trail", 0},
    {"wave", "Matikan Trail Wave", 0},
    {"circle", "Matikan Efek Lingkaran", 0},
    {"death", "Matikan Efek Mati/Spawn", 0},
    {"shake", "Matikan Guncangan", 1},
    {"transition", "Matikan Transisi", 1},
    {"button", "Matikan Animasi Tombol", 1},
    {"rotate", "Matikan Putaran", 1},
    {"frames", "Matikan Animasi Frame", 1},
};

static bool off(char const* key) {
    return Mod::get()->getSavedValue<bool>(key, false);
}

class FxPopup : public Popup {
    CCNode* m_tabs[2] = {};
    CCLayerColor* m_tabBg[2] = {};
    CCNode* m_marks[std::size(OPTIONS)] = {};
    bool m_dragging = false;

    // geser panel lewat bar judul
    bool ccTouchBegan(CCTouch* touch, CCEvent* event) override {
        auto p = m_mainLayer->convertToNodeSpace(touch->getLocation());
        m_dragging = p.x >= 0.f && p.x <= W && p.y >= H - 22.f && p.y <= H;
        Popup::ccTouchBegan(touch, event);
        return true;
    }

    void ccTouchMoved(CCTouch* touch, CCEvent*) override {
        if (!m_dragging) return;
        m_mainLayer->setPosition(m_mainLayer->getPosition() + touch->getDelta());
    }

    static constexpr float W = 190.f;
    static constexpr float H = 190.f;

    static CCLayerColor* rect(float w, float h, ccColor3B c) {
        return CCLayerColor::create({c.r, c.g, c.b, 245}, w, h);
    }

    static CCLabelBMFont* text(char const* str, float x, float y, float anchorX) {
        auto label = CCLabelBMFont::create(str, "bigFont.fnt");
        label->setScale(.3f);
        label->setAnchorPoint({anchorX, .5f});
        label->setPosition({x, y});
        return label;
    }

    bool init() {
        if (!Popup::init(W, H, "square02_001.png")) return false;
        this->setOpacity(0);
        m_bgSprite->setVisible(false);
        m_closeBtn->setPosition({W - 11.f, H - 11.f});
        m_closeBtn->setScale(.4f);

        m_mainLayer->addChild(rect(W, H, {24, 24, 24}), -2);
        auto bar = rect(W, 22.f, {38, 38, 38});
        bar->setPosition({0.f, H - 22.f});
        m_mainLayer->addChild(bar, -1);
        m_mainLayer->addChild(text("fuckyyorname utils", W / 2, H - 11.f, .5f));

        auto tabMenu = CCMenu::create();
        tabMenu->setPosition({0.f, 0.f});
        m_mainLayer->addChild(tabMenu);
        char const* names[] = {"Efek", "Animasi"};
        for (int t = 0; t < 2; t++) {
            auto face = rect(60.f, 17.f, {60, 60, 60});
            face->addChild(text(names[t], 30.f, 8.5f, .5f));
            m_tabBg[t] = face;
            auto btn = CCMenuItemSpriteExtra::create(face, this, menu_selector(FxPopup::onTab));
            btn->setTag(t);
            btn->setPosition({37.f + t * 63.f, H - 34.f});
            tabMenu->addChild(btn);

            auto menu = CCMenu::create();
            menu->setPosition({0.f, 0.f});
            m_mainLayer->addChild(menu);
            m_tabs[t] = menu;
        }

        float y[2] = {H - 54.f, H - 54.f};
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); i++) {
            auto const& opt = OPTIONS[i];
            // satu baris: kotak centang + nama, seluruh baris bisa diklik
            auto row = CCNode::create();
            row->setContentSize({W - 14.f, 19.f});
            auto box = rect(15.f, 15.f, {52, 52, 52});
            box->setPosition({0.f, 2.f});
            auto mark = rect(9.f, 9.f, {201, 243, 91});
            mark->setPosition({3.f, 3.f});
            mark->setVisible(off(opt.key));
            box->addChild(mark);
            m_marks[i] = mark;
            row->addChild(box);
            row->addChild(text(opt.name, 21.f, 9.5f, 0.f));

            auto btn = CCMenuItemSpriteExtra::create(row, this, menu_selector(FxPopup::onToggle));
            btn->setTag(i);
            btn->setPosition({W / 2, y[opt.tab]});
            m_tabs[opt.tab]->addChild(btn);
            y[opt.tab] -= 22.f;
        }

        auto allFace = rect(W - 16.f, 17.f, {60, 60, 60});
        allFace->addChild(text("Semua ON/OFF", (W - 16.f) / 2, 8.5f, .5f));
        auto all = CCMenuItemSpriteExtra::create(allFace, this, menu_selector(FxPopup::onAll));
        all->setPosition({W / 2, 15.f});
        tabMenu->addChild(all);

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

    void onAll(CCObject*) {
        bool allOn = true;
        for (auto const& opt : OPTIONS) allOn = allOn && off(opt.key);
        for (int i = 0; i < static_cast<int>(std::size(OPTIONS)); i++) {
            Mod::get()->setSavedValue<bool>(OPTIONS[i].key, !allOn);
            m_marks[i]->setVisible(!allOn);
        }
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

static CCMenu* logoButton(CCObject* target, SEL_MenuHandler handler) {
    auto spr = CCSprite::create("utils-icon.png"_spr);
    spr->setScale(34.f / spr->getContentWidth());
    auto menu = CCMenu::createWithItem(CCMenuItemSpriteExtra::create(spr, target, handler));
    menu->setPosition({28.f, CCDirector::get()->getWinSize().height - 60.f});
    return menu;
}

// F hanya berfungsi di dalam level
$on_mod(Loaded) {
    listenForKeybindSettingPresses("open-menu", [](Keybind const&, bool down, bool repeat, double) {
        if (down && !repeat && PlayLayer::get()) toggleMenu();
    });
}

// logo saat level berjalan
class $modify(FxUILayer, UILayer) {
    bool init(GJBaseGameLayer* layer) {
        if (!UILayer::init(layer)) return false;
        if (typeinfo_cast<PlayLayer*>(layer)) {
            this->addChild(logoButton(this, menu_selector(FxUILayer::onUtils)), 100);
        }
        return true;
    }
    void onUtils(CCObject*) { toggleMenu(); }
};

// logo saat pause
class $modify(FxPauseLayer, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();
        this->addChild(logoButton(this, menu_selector(FxPauseLayer::onUtils)), 100);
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

class $modify(CCTransitionScene) {
    bool initWithDuration(float t, CCScene* scene) {
        return CCTransitionScene::initWithDuration(off("transition") ? 0.f : t, scene);
    }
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
