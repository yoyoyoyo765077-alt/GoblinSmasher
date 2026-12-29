/*
Myles Markgraf Item cpp File
This file implements elements declared in the Item header file for this abstract class
*/

#include <iostream>
#include "Item.h"

using namespace std;

Item::Item(string Name) {
    name = Name;
    //This is more of a checker to see if all of my items are fully implemented during testing
    flavorText = "Generic Flavor Text";
}

Item::Item(string Name, string InflavorText) 
{
    name = Name;
    
    flavorText = InflavorText;
}

string Item::GetName() const
{
    return name;
}

string Item::getFlavor() const {
    return flavorText;
}

bool Item::operator==(const Item& other) const {
    return name == other.name;
}