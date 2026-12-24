#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>
#include <Geode/loader/SettingV3.hpp>
#include <Geode/modify/MenuLayer.hpp>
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
};

static bool off(char const* key) {
    return Mod::get()->getSavedValue<bool>(key, false);
}

class FxPopup : public Popup {
    CCNode* m_content = nullptr;
    int m_tab = 0;

    bool init() {
        if (!Popup::init(270.f, 270.f, "square02_001.png")) return false;
        this->setTitle("fuckyyorname utils");

        char const* tabs[] = {"Efek", "Animasi"};
        for (int i = 0; i < 2; i++) {
            auto spr = ButtonSprite::create(tabs[i]);
            spr->setScale(.55f);
            auto btn = CCMenuItemSpriteExtra::create(spr, this, menu_selector(FxPopup::onTab));
            btn->setTag(i);
            m_buttonMenu->addChildAtPosition(btn, Anchor::Top, ccp(-45.f + i * 90.f, -48.f));
        }
        auto allSpr = ButtonSprite::create("Semua ON/OFF");
        allSpr->setScale(.55f);
        auto all = CCMenuItemSpriteExtra::create(allSpr, this, menu_selector(FxPopup::onAll));
        m_buttonMenu->addChildAtPosition(all, Anchor::Bottom, ccp(0.f, 24.f));

        m_content = CCNode::create();
        m_mainLayer->addChild(m_content);
        this->rebuild();
        return true;
    }

    void rebuild() {
        m_content->removeAllChildren();
        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        m_content->addChild(menu);

        float y = 190.f;
        int index = 0;
        for (auto const& opt : OPTIONS) {
            int i = index++;
            if (opt.tab != m_tab) continue;
            auto box = CCMenuItemToggler::createWithStandardSprites(
                this, menu_selector(FxPopup::onToggle), .6f);
            box->setTag(i);
            box->toggle(off(opt.key));
            box->setPosition({35.f, y});
            menu->addChild(box);

            auto label = CCLabelBMFont::create(opt.name, "bigFont.fnt");
            label->setAnchorPoint({0.f, .5f});
            label->setScale(.38f);
            label->setPosition({55.f, y});
            m_content->addChild(label);
            y -= 30.f;
        }
    }

    void onTab(CCObject* sender) {
        m_tab = static_cast<CCNode*>(sender)->getTag();
        this->rebuild();
    }

    void onToggle(CCObject* sender) {
        auto box = static_cast<CCMenuItemToggler*>(sender);
        // dipanggil sebelum status centang berubah
        Mod::get()->setSavedValue<bool>(OPTIONS[box->getTag()].key, !box->isToggled());
    }

    void onAll(CCObject*) {
        bool allOn = true;
        for (auto const& opt : OPTIONS) allOn = allOn && off(opt.key);
        for (auto const& opt : OPTIONS) Mod::get()->setSavedValue<bool>(opt.key, !allOn);
        this->rebuild();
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

// tekan F untuk buka/tutup panel
$on_mod(Loaded) {
    listenForKeybindSettingPresses("open-menu", [](Keybind const&, bool down, bool repeat, double) {
        if (!down || repeat) return;
        auto scene = CCDirector::get()->getRunningScene();
        if (!scene) return;
        if (auto old = scene->getChildByID("fx-popup"_spr)) {
            static_cast<FxPopup*>(old)->closeMenu();
            return;
        }
        auto popup = FxPopup::create();
        popup->setID("fx-popup"_spr);
        popup->show();
    });
}

class $modify(FxMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;
        auto spr = ButtonSprite::create("Utils");
        spr->setScale(.6f);
        auto btn = CCMenuItemSpriteExtra::create(spr, this, menu_selector(FxMenuLayer::onUtils));
        auto menu = CCMenu::createWithItem(btn);
        menu->setPosition({45.f, CCDirector::get()->getWinSize().height - 60.f});
        this->addChild(menu, 100);
        return true;
    }
    void onUtils(CCObject*) { FxPopup::create()->show(); }
};

class $modify(FxPauseLayer, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();
        auto spr = ButtonSprite::create("Utils");
        spr->setScale(.6f);
        auto btn = CCMenuItemSpriteExtra::create(spr, this, menu_selector(FxPauseLayer::onUtils));
        auto menu = CCMenu::createWithItem(btn);
        menu->setPosition({45.f, CCDirector::get()->getWinSize().height - 60.f});
        this->addChild(menu, 100);
    }
    void onUtils(CCObject*) { FxPopup::create()->show(); }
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
