/*
Myles Markgraf Enemy CPP file
defines and builds out member functions from the Enemy class
*/

#include <iostream>
#include "Enemy.h"

using namespace std; 

Enemy::Enemy(string Inname, int Inhealth, int Indamage){
    name = Inname;
    health = Inhealth;
    damage = Indamage;
}

Enemy::Enemy() {
    name = "Goblin";
    health = 5;
    damage = 1;
}

Enemy::Enemy(string Inname, int Inhealth) {
    name = Inname;
    health = Inhealth;
    damage = 1;
}

int Enemy::GetHealth() {
    return health;
}

string Enemy::getName() {
    return name;
}

int Enemy::doDamage() {
    return damage;
}

void Enemy::takeDamage(int Indamage) {
    health -= Indamage;
}
