/*
Myles Markgraf Weapon cpp file 
This file implements elements declared from the magic item header file
*/

#include <iostream>
#include <string>
#include "MagicItem.h"

using namespace std;

MagicItem::MagicItem(string Name) 
    : Item(Name)
{
    buff = 1;
}

MagicItem::MagicItem(string Name, string InflavorText, int Inbuff) 
    : Item(Name, InflavorText)
{
    buff = Inbuff;
    flavorText = InflavorText;
}

int MagicItem::UseItem() const
{
    return -buff;

}
