/*
Myles Markgraf Ganme Manager cpp
defines and builds out member functions for the game manager class, which runs the player's experience
*/

#include <iostream>
#include "GameManager.h"
#include "Enemy.h"
#include "Player.h"
#include "Weapon.h"
using namespace std;


//Constructs GameManager with a reference to the player
GameManager::GameManager(Player* Inplayer) {
    Player1 = Inplayer;
}

//dynamically creates enemies for the combat 
Enemy* GameManager::createEnemy(EnemyData Inenemy) {
    Enemy* enemy1 = new Enemy(Inenemy.Name, Inenemy.Health);
    return enemy1;

}


//***FIXME*** handles the game loop, iterates rooms
bool GameManager::runGame(vector<Room*> roomList) {
    bool playerWin;
    unsigned int i;

    for (i = 0; i < roomList.size(); i++) {
        Room* currentRoom = roomList.at(i);

        cout << currentRoom->getDescription() << endl;


        //This is THE game loop, runs until you are out of rooms
        if (currentRoom->getRoomType() == Combat ) {

            Enemy* enemy1 = createEnemy(currentRoom->getEnemies().at(0)); 
            
            //runs description of the room 
            cout << currentRoom->getEnemies().at(0).flavorText << endl << endl << "THEN!!" << endl << endl;

            //Runs combat and returns if they win;
            playerWin = StartCombat(enemy1); 
            
            if (playerWin) {
                //data is passed to Player1 to create and manage a dynamic Item object
                string tempName = currentRoom->getRewards().at(0).Name;
                string tempFlavor = currentRoom->getRewards().at(0).flavorText;
                string tempType = currentRoom->getRewards().at(0).Type;
                int tempDamage = currentRoom->getRewards().at(0).Damage;

                cout << endl << tempFlavor << endl;

                if (tempType == "Weapon") {
                    Player1->createWeapon(tempName, tempFlavor, tempDamage);
                }
                else if (tempType == "Magic") {
                    Player1->createMagicItem(tempName, tempFlavor, tempDamage);
                }

                Player1->PrintInventory(); 
                cout << endl;
            }
            else {
                cout << "The last thing you see, is your enemy" << endl << endl << "GAME OVER!!" << endl << "Grab some water and try again.";
                return false;
            }

            //prevents memory leak
            delete enemy1; 
            enemy1 = nullptr;


        }
        else if(currentRoom->getRoomType() == Puzzle) {
            if (currentRoom->runPuzzle()) {
                string tempName = currentRoom->getRewards().at(0).Name;
                string tempFlavor = currentRoom->getRewards().at(0).flavorText;
                int tempDamage = currentRoom->getRewards().at(0).Damage;
               
                cout << endl << tempFlavor;

                Player1->createWeapon(tempName, tempFlavor, tempDamage);

                Player1->PrintInventory(); 
                cout << endl;
            }
            else {
                cout << "Well, you fell right into his trap.." << endl << "Grab some water and try again." << endl;
                return false;
            }

        }


    }

    cout << endl << endl << endl << "This has been GOBLIN_SMASHER, I hope you enjoyed!";
    return true;

}

//runs the combat loop until the player or enemy have 0 or less hitpoints. 
bool GameManager::StartCombat(Enemy* Enemy1) {

    while ((Player1->GetHealth() > 0) && (Enemy1->GetHealth() > 0)) {
        EnemyTakesTurn(Enemy1);

        DisplayPlayerOptions();

        ProcessPlayerChoice(Enemy1);
    }

    //end messages
    if (Player1->GetHealth() <= 0) {
        //loss
        return false;
    }
    else if (Enemy1->GetHealth() <= 0){
        return true;
    }
    return false;

}

//tells player to print it's inventory 
void GameManager::DisplayPlayerOptions() {
    Player1->PrintInventory();
    cout << "4. Do nothing" << endl;
}

//causes an affect based on player's input
void GameManager::ProcessPlayerChoice(Enemy* currEnemy) {
    int playerSelection = 0;
    int damage = 1;

    
    //input
    cout << "Please select from the list" << endl;
    //needs checker to ensure valid inpput
    cin >> playerSelection;

    while (playerSelection < 1 || playerSelection > 4) {
        cout << "Please try again" << endl;
        cin >> playerSelection;
    }
    if (playerSelection != 4) {
        damage = Player1->PlayerUseItem(playerSelection);

        if (damage >= 0) {
         cout << "You swing your weapon" << endl << endl << endl;

            currEnemy->takeDamage(damage);
        }
        else if (damage < 0) {
         Player1->PlayerTakeDamage(damage);
         cout << "Enemy Health: " << Player1->GetHealth() << endl;
        }
    }

    
    //shows enemy health to player
    cout << "Enemy Health: " << currEnemy->GetHealth() << endl;



}

void GameManager::EnemyTakesTurn(Enemy* currEnemy) {
   
    cout << currEnemy->getName() << " hits you hard" << endl << endl << endl;

    cout << "Player Health: " << Player1->GetHealth() << endl;
    Player1->PlayerTakeDamage(1);
    
}