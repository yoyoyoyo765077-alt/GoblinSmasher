/*
Myles Markgraf Player Header file
This file declares member variables and functions of the player class, which manages data belonging to the player
and how they interact with the game
*/

#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include "Item.h"
#include "Inventory.h"

using namespace std;

class Player {
    
    private:

    int health = 6;
    
    LinkedList<Item*> InventoryList;

    public:

    Player(Item* StartingItem);

    Player();
    
    void PlayerTakeDamage(int damage);

    void PrintInventory();

    void createWeapon(string Name, string flavorText, int damage);

    void createMagicItem(string Name, string flavorText, int buff);

    void AddItem(Item* NewItem);

    int PlayerUseItem(int index);

    int GetHealth();

    int operator-(int amount) const;

    Item* getPointer();


};

#endif