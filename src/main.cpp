
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(VoidPulseMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto button = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_button_01.png"),
            this,
            menu_selector(VoidPulseMenu::openMenu)
        );

        button->setScale(0.65f);
        button->setPosition({-135.f, -85.f});

        auto menu = CCMenu::create();
        menu->addChild(button);
        menu->setPosition({0, 0});
        this->addChild(menu);

        return true;
    }

    void openMenu(CCObject*) {
        FLAlertLayer::create(
            "VoidPulse",
            "Welcome to VoidPulse!",
            "Close"
        )->show();
    }
};
