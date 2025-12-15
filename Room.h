#ifndef ROOM_H
#define ROOM_H

#include <map>
#include <vector>
#include <cstring>
#include "Item.h"
using namespace std;

// Had to add this due to directions not working Comparator so map compares C-strings by contents, not pointer addresses
struct CStrLess {
    bool operator()(const char* a, const char* b) const {
        return strcmp(a, b) < 0;
    }
};

class Room {
private:
    const char* name;        // Room name
    const char* description; // Room description
    map<const char*, Room*, CStrLess> exits; // Directions -> neighboring rooms
    vector<Item> items;      // Items in this room

public:
    Room(const char* n, const char* d);

    void setExit(const char* direction, Room* neighbor); // Add an exit
    Room* getExit(const char* direction);                // Get room in a direction

    void addItem(Item item);                             // Add item to room
    void removeItem(const char* itemName);               // Remove item by name
    vector<Item>& getItems();                            // Access items

    const char* getName();                               // Get room name
    const char* getDescription();                        // Get room description
    void displayExits();                                 // Print exits
    void displayItems();                                 // Print items
};

#endif






































