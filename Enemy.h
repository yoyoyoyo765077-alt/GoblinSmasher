/*
Myles Markgraf Enemy header file 
Declares the enemy class and its member functions/variables
*/

#ifndef ENEMY_H
#define ENEMY_H

#include <iostream>
using namespace std;

class Enemy {
    private:
    
    int health;

    int damage;

    string name;

    public:

    Enemy(string Inname, int Inhealth, int Indamage);

    Enemy(string name, int health);

    Enemy();

    int GetHealth();

    string getName();

    int doDamage();

    void takeDamage(int Indamage);
};

#endif