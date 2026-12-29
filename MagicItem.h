/* 
Myles Markgraf Weapon Header files
This file declares all member functions and data for the derived magic item class, and overrides necessary elements 

*/

#ifndef MAGICITEM_H
#define MAGICITEM_H
#include<iostream>
#include <string>
#include "Item.h"

using namespace std;

class MagicItem : public Item 
{
    private:
    
    int buff;
    string flavorText;

    public:
    
    MagicItem(string Name);

    MagicItem(string Name, string flavorText, int Damage);

    int UseItem() const override;

    string getFlavor();

};

#endif