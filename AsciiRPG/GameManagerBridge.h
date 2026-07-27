#pragma once
#include "Component.h"
#include "IConstructionParameter.h"

class GameManager;

class GameManagerBridge :    public Component
{
public :
public:
    GameManagerBridge(int64_t id, const std::string& name, shared_ptr<IConstructionParameter> params);

    ~GameManagerBridge();

    void HandleEvent(shared_ptr<EventParameter> message) override;
};

