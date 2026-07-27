#include <string>
#include <iostream>
#include <conio.h>

#include "EndingDrawer.h"
#include "GameManager.h"

using namespace std;

void EndingDrawer::ProcessEnding()
{
    system("cls");

    string screen =  R"(
       GGGGGG     AAAA    MM     MM  EEEEEEE
      GG         AA  AA   MMM   MMM  EE
      GG  GGG   AA    AA  MM M M MM  EEEEE
      GG   GG   AAAAAAAA  MM  M  MM  EE
       GGGGGG   AA    AA  MM     MM  EEEEEEE

       OOOOOO   VV     VV  EEEEEEE  RRRRRR
      OO    OO  VV     VV  EE       RR   RR
      OO    OO   VV   VV   EEEEE    RRRRRR
      OO    OO    VV VV    EE       RR  RR
       OOOOOO      VVV     EEEEEEE  RR   RR

          THE DRAGON HAS DEFEATED YOU

          +-------------------------+
          |      PRESS ANY KEY      |
          +-------------------------+
)";
    cout << screen << endl;
    _getch();

    GameManager::GetInstance().SetState(GameManager::GameState::Title);
}
