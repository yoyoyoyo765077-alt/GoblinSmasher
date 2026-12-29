/*
Myles Markgraf Item Header File 
This file declares elements in the Item abstract class
*/

#ifndef ITEM_H
#define ITEM_H
#include <iostream>
#include <string>

using namespace std;

//abstract class for items
class Item 
{
    private:
    string name;
    string flavorText;

    public:
    Item(string Name);
    Item(string Name, string InflavorText);
    string GetName() const;
    string getFlavor() const;
    virtual int UseItem() const = 0;
    virtual ~Item() = default;

    //snd operator overload
    bool operator==(const Item& other) const;


};


#endif