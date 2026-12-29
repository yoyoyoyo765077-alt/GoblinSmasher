/*
Myles Markgraf Weapon cpp file 
This file implements elements declared from the weapon header file
*/

#include <iostream>
#include <string>
#include "Weapon.h"

using namespace std;

Weapon::Weapon(string Name) 
    : Item(Name)
{
    damage = 1;
}

Weapon::Weapon(string Name, string InflavorText, int Indamage) 
    : Item(Name, InflavorText)
{
    damage = Indamage;
    flavorText = InflavorText;
}

int Weapon::UseItem() const
{
    return damage;
}
