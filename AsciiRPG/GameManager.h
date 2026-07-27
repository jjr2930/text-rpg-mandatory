#ifndef GAMEMANAGER_H
#define GAMEMANAGER_H
#include <vector>
#include <unordered_set>
#include <memory>
#include "SingletonMacro.h"

using namespace std;

class Object;
class Entity;
class VirtualDisplay;
class EventParameter;
class Map;

class GameManager
{
public: 
    enum class GameState
    {
        Title,
        Ingame,
        End,
    };
public:
    SINGLETON_WITH_INIT(GameManager)

public: 
    void Update();
    void HandleEvent(shared_ptr<EventParameter> message);
    void CreateCurrentMapObjects(bool goingToDown);
    void ChangeMap(int newMapIndex);
    void SetState(GameState newState);
    GameState GetState();

private:
    void Init();

private:
    shared_ptr<VirtualDisplay> virtualDisplay;
    vector<shared_ptr<Map>> maps;
    unordered_set<char> validMonsterChars;

    GameState currentGameState;
    int currentMapIndex = 0;
};

#endif // !GAMEMANAGER_H

