#include <iostream>
#include "GameManager.h"
#include "VirtualDisplay.h"
#include "Logger.h"
#include "ObjectManager.h"
#include "GameManagerBridge.h"
#include "Entity.h"
#include "TitleDrawer.h"

#include <format>

void main()
{
    while (true)
    {
        GameManager::GetInstance().Update();
    
        Sleep(16);
    }
}