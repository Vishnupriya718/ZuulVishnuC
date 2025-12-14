#ifndef PLAYER_H
#define PLAYER_H

#include <vector>
#include "Item.h"
using namespace std;

class Player {
private:
    vector<Item> inventory;

public:
    void addItem(Item item);
    void dropItem(const char* itemName, vector<Item>& roomItems);
    void showInventory();
    bool hasItem(const char* itemName);
};

#endif
