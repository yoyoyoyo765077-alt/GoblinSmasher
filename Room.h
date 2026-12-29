/*
Myles Markgraf Room Header file
Declares all methods and data for room, which stores the data GameManager needs to interact with the player
*/

#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <vector>
#include "Enemy.h"
#include "Item.h"

using namespace std;

//this allows me to store enemy information without having to deal with memory management 
struct EnemyData {
    string Name; 
    string flavorText;
    int Health;
};

struct ItemData {
    string Name; 
    string flavorText;
    string Type;
    int Damage;
};

//the enum allows me to communicate with classes without using confusing bools or 1's/0's
enum roomType {Puzzle, Combat};

//The room class stores all information the game manager needs to run a level or "room"
class Room {

    private:

    roomType currentRoom;
    
    string Description;

    string Puzzle;

    int puzzleAnswer; 

    string puzzleResponse;

    string puzzlePunishment;

    vector<EnemyData> enemyList;

    vector<ItemData> rewardList;





    public:

    void setDescription(string Indescription);

    string getDescription();

    roomType getRoomType();

    void setRoomType(roomType type);

    void setupPuzzle(string riddle, string punishment, int answer, string response);

    bool runPuzzle();

    vector<EnemyData> getEnemies() const;

    void addEnemy(string enemyName, string flavorText, int enemyHealth);

    vector<ItemData> getRewards() const;

    void addReward(string name, string flavorText, string type, int damage);




};




#endif