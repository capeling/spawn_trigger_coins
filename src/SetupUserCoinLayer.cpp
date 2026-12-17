#include "SetupUserCoinLayer.hpp"

namespace spawn_trigger_coins {

SetupUserCoinLayer* SetupUserCoinLayer::create(EffectGameObject *coin, cocos2d::CCArray *coinsArray) {
    auto ret = new SetupUserCoinLayer();
    if (ret->init(coin, coinsArray)) {
        ret->autorelease();
        return ret;
    }
    
    delete ret;
    return nullptr;
}

bool SetupUserCoinLayer::init(EffectGameObject *coin, cocos2d::CCArray *coinsArray) {
    if (!SetupTriggerPopup::init(coin, coinsArray, 300.f, 170.f, 1, 0.f))
        return false;

    auto director = cocos2d::CCDirector::get();
    auto winSize = director->getWinSize();

    SetupTriggerPopup::preSetup();
    SetupTriggerPopup::addTitle("Setup User Coin");
    SetupTriggerPopup::addCloseButton("OK");
    SetupTriggerPopup::addHelpButton("Help", "Target Group ID will be spawn triggered when the coin is collected.", 1.f);

    IDNameInput::create(this, this, 1, 51, "Target Group ID:", {winSize.width * 0.5f, winSize.height * 0.5f }, 0.8f, 6, 0, 0, false);

    SetupTriggerPopup::postSetup();

    return true;
}

}
