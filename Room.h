#ifndef ROOM_H
#define ROOM_H

#include <map>
#include <vector>
#include "Item.h"
using namespace std;

struct CStrLess {
    bool operator()(const char* a, const char* b) const {
        return strcmp(a, b) < 0;
    }
};

class Room {
private:
    const char* name;
    const char* description;
    map<const char*, Room*, CStrLess> exits;
    vector<Item> items;



public:
    Room(const char* n, const char* d);

    void setExit(const char* direction, Room* neighbor);
    Room* getExit(const char* direction);

    void addItem(Item item);
    void removeItem(const char* itemName);
    vector<Item>& getItems();

    const char* getName();
    const char* getDescription();
    void displayExits();
    void displayItems();
};

#endif
