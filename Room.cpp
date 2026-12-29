/*
Myles Markgraf 
Room cpp, contains all the definitions of methods and data declared in the Room header
*/

#include <iostream>
#include <vector>
#include "Room.h"

using namespace std; 

roomType Room::getRoomType() {
    return currentRoom;
}

void Room::setRoomType(roomType type) {
    currentRoom = type;
}

bool Room::runPuzzle() {
    int playerInput;
    
    cout << Puzzle << endl << "Please Input your response: ";
    cin >> playerInput; 
    cout << endl;

    //input validator
    while (playerInput < 1 || playerInput > 4) {
        cout << endl << "Please try again: "; 
        cin >> playerInput; 
        cout << endl;
    }

    if (playerInput == puzzleAnswer) {
        cout << puzzleResponse << endl;
        return true;
    }
    else {
        cout << puzzlePunishment << endl; 
        return false;
    }

}

void Room::setupPuzzle(string riddle, string punishment, int answer, string response) {
    Puzzle = riddle; 
    puzzlePunishment = punishment;
    puzzleAnswer = answer;
    puzzleResponse = response;
}

vector<EnemyData> Room::getEnemies() const {
    return enemyList;
}

void Room::addEnemy(string enemyName, string flavorText, int enemyHealth) {
    enemyList.push_back({enemyName, flavorText, enemyHealth});
}

vector<ItemData> Room::getRewards() const {
    return rewardList;
}

void Room::addReward(string name, string flavorText, string type, int damage) {
    rewardList.push_back({name, flavorText, type, damage});
}

void Room::setDescription(string Indescription) {
    Description = Indescription;
}

string Room::getDescription() {
    return Description;
}