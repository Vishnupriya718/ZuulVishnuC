#include <iostream>
#include <vector>
#include <cstring>
#include "Room.h"
#include "Player.h"
using namespace std;

int main() {
    // --- Create 15 rooms ---
    Room* lab      = new Room("Lab", "You are in the 1-20 lab at Sunset.");
    Room* hall     = new Room("Hall", "You are in one hall. Robots are nearby.");
    Room* library  = new Room("Library", "Rows of dusty books line the shelves.");
    Room* courtyard= new Room("Courtyard", "A peaceful courtyard with a fountain.");
    Room* dungeon  = new Room("Dungeon", "Dark and damp. You hear dripping water.");
    Room* tower    = new Room("Tower", "You are at the top of a tall tower.");
    Room* kitchen  = new Room("Kitchen", "Smells of food linger here.");
    Room* armory   = new Room("Armory", "Weapons line the walls.");
    Room* throne   = new Room("Throne Room", "The king's throne sits here.");
    Room* cave     = new Room("Cave", "A dark cave with echoes.");
    Room* forest   = new Room("Forest", "Tall trees surround you.");
    Room* river    = new Room("River", "A rushing river blocks your path.");
    Room* bridge   = new Room("Bridge", "A wooden bridge sways in the wind.");
    Room* temple   = new Room("Temple", "Ancient carvings glow faintly.");
    Room* treasure = new Room("Treasure Room", "Gold and jewels sparkle here. This is the winning room!");

    // --- Connect rooms ---
    lab->setExit("WEST", hall);
    hall->setExit("EAST", lab);
    hall->setExit("NORTH", library);
    library->setExit("SOUTH", hall);
    library->setExit("WEST", courtyard);
    courtyard->setExit("EAST", library);
    courtyard->setExit("SOUTH", dungeon);
    dungeon->setExit("NORTH", courtyard);
    dungeon->setExit("WEST", tower);
    tower->setExit("EAST", dungeon);
    tower->setExit("NORTH", kitchen);
    kitchen->setExit("SOUTH", tower);
    kitchen->setExit("WEST", armory);
    armory->setExit("EAST", kitchen);
    armory->setExit("NORTH", throne);
    throne->setExit("SOUTH", armory);
    throne->setExit("WEST", cave);
    cave->setExit("EAST", throne);
    cave->setExit("NORTH", forest);
    forest->setExit("SOUTH", cave);
    forest->setExit("EAST", river);
    river->setExit("WEST", forest);
    river->setExit("NORTH", bridge);
    bridge->setExit("SOUTH", river);
    bridge->setExit("EAST", temple);
    temple->setExit("WEST", bridge);
    temple->setExit("NORTH", treasure);
    treasure->setExit("NORTH",treasure);

    // --- Items (5 total) ---
    lab->addItem(Item("Book", "A dusty old book."));
    hall->addItem(Item("Mop", "A cleaning mop."));
    armory->addItem(Item("Sword", "A sharp blade."));
    cave->addItem(Item("Lantern", "A lantern to light your way."));
    treasure->addItem(Item("Crown", "The winning crown!"));

    // --- Player setup ---
    Player player;
    Room* currentRoom = lab;

    char command[20];
    cout << "Welcome to Zuul Adventure! Type QUIT to exit.\n";

    // main game loop
    while (true) {
      // current room infor 
        cout << "\nYou are in " << currentRoom->getName() << ".\n";
        cout << currentRoom->getDescription() << "\n";
        currentRoom->displayExits();
        currentRoom->displayItems();
	// get player command 
        cout << "> ";
        cin >> command;

        if (strcmp(command, "QUIT") == 0) break;

        else if (strcmp(command, "INVENTORY") == 0) {
            player.showInventory();
        }

        else if (strcmp(command, "NORTH") == 0 || strcmp(command, "SOUTH") == 0 ||
                 strcmp(command, "EAST")  == 0 || strcmp(command, "WEST")  == 0) {
            Room* nextRoom = currentRoom->getExit(command);
            if (nextRoom != NULL) {
                cout << "Moving " << command << "...\n";
                currentRoom = nextRoom;

                // Winning condition: Crown in inventory + entering Treasure Room
                if (currentRoom == treasure && player.hasItem("Crown")) {
                    cout << "You placed the Crown on your head. You win!\n";
                    break;
                }
            } else {
                cout << "No exit that way.\n";
            }
        }

        else if (strcmp(command, "TAKE") == 0) {
            if (!currentRoom->getItems().empty()) {
                Item item = currentRoom->getItems().front();
                player.addItem(item);
                currentRoom->removeItem(item.getName());
                cout << "Picked up " << item.getName() << ".\n";
            } else {
                cout << "No items to take.\n";
            }
        }

        else if (strcmp(command, "DROP") == 0) {
            cout << "Enter item name: ";
            char itemName[20];
            cin >> itemName;
            player.dropItem(itemName, currentRoom->getItems());
        }

        else {
            cout << "Unknown command.\n";
        }
    }

    cout << "Game Over.\n";
    // cleanup rooms
delete lab;
delete hall;
delete library;
delete courtyard;
delete dungeon;
delete tower;
delete kitchen;
delete armory;
delete throne;
delete cave;
delete forest;
delete river;
delete bridge;
delete temple;
delete treasure;

    return 0;
}
