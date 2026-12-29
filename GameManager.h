/*
Myles Markgraf Game Manager header
declares the member functions and variables for Game Manager class
*/

#ifndef GAMEMANAGER_H
#define GAMEMANAGER_H
#include <iostream>
#include "Player.h"
#include "Enemy.h"
#include "Room.h"
using namespace std;

class GameManager {
    private:

    Player* Player1;

    public:

    GameManager(Player* Inplayer);

    bool runGame(vector<Room*> roomList);

    Enemy* createEnemy(EnemyData enemy);

    bool StartCombat(Enemy* Inenemy);

    void DisplayPlayerOptions();

    void ProcessPlayerChoice(Enemy* currEnemy);

    void EnemyTakesTurn(Enemy* currEnemy);

    void ProcessEndCombat(bool playerWonM);
};


#endif