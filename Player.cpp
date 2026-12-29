/*
Myles Markgraf Player cpp file 
This file declares all member variables and functions needed by the player class
*/

#include <iostream>
#include "Player.h"
#include "Inventory.h"
#include "Item.h"
#include "Weapon.h"
#include "Enemy.h"
#include "MagicItem.h"

using namespace std;



Player::Player(Item* StartingItem) {
    
    InventoryList.addItem(StartingItem);
}

//default starter weapon
Player::Player() {
    Weapon* StartWeapon = new Weapon("Wood_Stick");
    AddItem(StartWeapon);
}

void Player::PlayerTakeDamage(int damage) {
    
    if (damage >= 0) {
        health -= damage;
    }
    else {
        health -= damage;
    }

}

//display inventory using operator override
void Player::PrintInventory() {
    cout << InventoryList;

    if (InventoryList.getNodeData(0) == InventoryList.getNodeData(1)) {
        cout << "You have duplicate itme";
    }
}

//add item to inventory 
void Player::AddItem(Item* newItem) {
    
    if (InventoryList.getSize() >= 3) {
        
        int slotChoice; 
        cout << "What would you like to get rid of to make space for " << newItem->GetName() << "?" << endl;
        cin >> slotChoice;

        //ensures proper valye entered
        while (slotChoice > 3 || slotChoice < 1) {
            cout << "Please try again" << endl;
            cout << "Where would you like to put " << newItem->GetName() << "?" << endl;
            cin >> slotChoice;
        }
        InventoryList.removeAt(slotChoice - 1);
    }
    
    InventoryList.addItem(newItem);
}

void Player::createWeapon(string InName, string InflavorText,int Indamage) {
    Weapon* newWeapon = new Weapon(InName, InflavorText, Indamage);
    AddItem(newWeapon);
}

void Player::createMagicItem(string Name, string flavorText, int buff){
    MagicItem* newMagicItem = new MagicItem(Name, flavorText, buff);
    AddItem(newMagicItem);
}


//calls to the UseItem() virtual function for Item
int Player::PlayerUseItem(int index) {
    
    Item* TempPointer = InventoryList.getNodeData(index - 1);

    if (TempPointer == nullptr) {return 0;}
    return TempPointer->UseItem();
}

//returns health for state checker in Game Manager class
int Player::GetHealth() {
    return health;
}

//third overloaded opperator
int Player::operator-(int amount) const {
    return health - amount;
}

