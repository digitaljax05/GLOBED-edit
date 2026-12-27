#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(MultiEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer)) return false;
        auto menu = this->getChildByID("editor-buttons-menu");
        if (!menu) return true;
        auto spr = ButtonSprite::create("Sala", "goldFont.fnt", "GJ_button_01.png", 0.7f);
        auto btn = CCMenuItemSpriteExtra::create(spr, this, menu_selector(MultiEditorUI::onSala));
        menu->addChild(btn);
        menu->updateLayout();
        return true;
    }
    void onSala(CCObject*) {
        FLAlertLayer::create("GLOBED-edit", "Sala 1.9-2.2 lista (max 8)", "OK")->show();
    }
};
