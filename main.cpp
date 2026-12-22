#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(AIDecorEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer)) {
            return false;
        }

        // Our own menu, so the game's editor menus stay untouched.
        auto spr = ButtonSprite::create("AI");
        spr->setScale(0.6f);

        auto btn = CCMenuItemSpriteExtra::create(
            spr, this, menu_selector(AIDecorEditorUI::onAIDecorButton)
        );
        btn->setID("ai-decor-button"_spr);

        auto winSize = CCDirector::sharedDirector()->getWinSize();
        auto menu = CCMenu::create();
        menu->setID("ai-decor-menu"_spr);
        menu->setPosition({ winSize.width / 2.f, winSize.height - 60.f });
        menu->addChild(btn);
        this->addChild(menu, 100);

        return true;
    }

    void onAIDecorButton(CCObject*) {
        FLAlertLayer::create(
            "AI Decor Assistant",
            "Stage 1 works!",
            "OK"
        )->show();
    }
};
