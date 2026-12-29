/* 
Myles Markgraf Main File:
This file contains the main drivers of my program and tests designed to showcase 
the works in progress in my program. Eventually it will be running my game in real time
in accordance with player input, managing my other files. 
*/


#include <iostream>
#include "Item.h"
#include "Weapon.h"
#include "Inventory.h"
#include "Player.h"
#include "Enemy.h"
#include "GameManager.h"
#include "Room.h"
#include "MagicItem.h"


using namespace std;

int main() 
{

    //setup
    Player* Player1 = new Player;
    GameManager Game1(Player1);
    vector<Room*> roomList;
    //Enemy* Goblin1 = new Enemy("Goblinator", 4, 1);

    //ROOM 1: THE BEGINNING
    Room* room1 = new Room; 
    room1->setRoomType(Combat);

    string room1Description = 
    "You awaken in a strange place. A dark place. For some reason you are clutching a wooden stick, it is all you have to defend"
    " you from the darkness surrounding you. But as your eyes start to adjust, it appears you are in some sort of cave.";

    room1->setDescription(room1Description);
    
    string GoblinFlavorText = 
    "You see a medium humanoid at the end of the roomwith dramatic features and uncanny large eyes. The figure is wearing rags"
    " and there seems to be something else off about them. Their nose is long and pointy, and their skin is green... it lurches for"
    " you with its weapon!";

    room1->addEnemy("Goblin", GoblinFlavorText, 4);
    string SteelSFlavor = 
    "You catch a glint of light off fine metal in the corner of a room. Picking it up, you see that it is a fine tool for a great"
    " renowned hero. A longsword free of stain, it sparkles.";

    room1->addReward("Steel_Sword", SteelSFlavor, "Weapon", 2);

    roomList.push_back(room1);

    //ROOM 2: THE RIDDLE

    Room* Room2 = new Room();
    Room2->setRoomType(Puzzle);

    string room2Description = 
    "Stepping into the next room, the walls are a little lighter. Still too dark to see much but there is significantly more"
    " light here. It seems to be coming from the center of the room, from a dark mass. As you approach the dark mass turns to you"
    ", a large man, holding flame in his hands. He says: ";

    Room2->setDescription(room2Description);

    string riddle =
    "I aplogize for my friend in there. Your true test begins here, where I shall test your wit. Tell me, if I were "
    "a thing which all things devours: birds, beasts, trees, flowers; gnaws on iron, bites steel; grind hard stones to meal"
    " which symbol would unlock my gate? 1. The dragon, 2. The rust monster, 3. The vial of sand pouring between glasses, or 4. The flame?"
    "Choose wisely...";

    string punishment = 
    "Not quite, says the mysterous man. For a moment, you erupt in flame";

    int answer = 3;

    string response = 
    "Very good! Now is your trial of strength. You might need this: he produces a strange vial that glows pink, then hands it to you"
    ". Then he disapears";

    Room2->setupPuzzle(riddle, punishment, answer, response);

    string MVialFlavor = 
    "Mysterious glowing pink liquid. It looks tasty";

    Room2->addReward("Magic Vial", MVialFlavor, "Magic", 9);


    roomList.push_back(Room2);

    //ROOM3 A major test of strength 
    Room* room3 = new Room; 
    room3->setRoomType(Combat);

    string room3Description = 
    "When you enter this room, its bright. So bright your arms sting for a moment before they adjust from the dark"
    ". It appears that the walls of the room are all bathed in an almost holy light.";

    room3->setDescription(room3Description);
    
    string GolemFlavorText = 
    "At the center of the room, you see a giant pile of rocks. After a few moments, they start to rumble and shift, and then "
    "stand up on each other. Before you know it, youre looking at a giant made of stone, lumbering towards you.";

    room3->addEnemy("Golem", GolemFlavorText, 9);
    string cursedBlade = 
    "A giant jaggad blade floats down from somewhere above in the white light. You grab it, and as you do, something feels wrong."
    "You feel your mind snap, looking at your now raggedy clothes. You feel a sharp pain in your nose, and to your horror it pertrudes"
    "and elongates, and your flesh turns a sickly green. The room around you darkens, and then before long you see another humanoid figure"
    " at the end of the room. It stands up, looking at you, it holds a wooden stick...";

    room3->addReward("The_Riddler's_Blade", cursedBlade, "Weapon", 1);

    roomList.push_back(room3);

    //Connect Rooms and Run Game
    Game1.runGame(roomList);


    return 0;
}