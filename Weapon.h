/* 
Myles Markgraf Weapon Header files
This file declares all member functions and data for the derived weapon class, and overrides necessary elements 

*/

#ifndef WEAPON_H
#define WEAPON_H
#include<iostream>
#include <string>
#include "Item.h"

using namespace std;

class Weapon : public Item 
{
    private:
    
    int damage;
    string flavorText;

    public:
    
    Weapon(string Name);

    Weapon(string Name, string flavorText, int Damage);

    int UseItem() const override;

    string getFlavor();

};

#endif