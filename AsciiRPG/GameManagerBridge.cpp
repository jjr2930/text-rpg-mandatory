#include "GameManagerBridge.h"
#include "EventParameter.h"
#include "GameManager.h"
#include "Logger.h"
GameManagerBridge::GameManagerBridge(int64_t id, const std::string& name, shared_ptr<IConstructionParameter> params)
    : Component(id, name, params)
{
    Logger::LogInfo("GameManager bridge created");
}

GameManagerBridge::~GameManagerBridge()
{
    Logger::LogInfo("GameManager bridge removed");
}

void GameManagerBridge::HandleEvent(shared_ptr<EventParameter> message)
{
    GameManager::GetInstance().HandleEvent(message);
}
