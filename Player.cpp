#include "Player.h"
#include <iostream>
#include <cstring>
using namespace std;

void Player::addItem(Item item) {
    inventory.push_back(item);
}

void Player::dropItem(const char* itemName, vector<Item>& roomItems) {
    for (auto it = inventory.begin(); it != inventory.end(); ++it) {
        if (strcmp(it->getName(), itemName) == 0) {
            roomItems.push_back(*it);
            inventory.erase(it);
            cout << "Dropped " << itemName << " into the room.\n";
            return;
        }
    }
    cout << "You don't have that item.\n";
}

void Player::showInventory() {
    if (inventory.empty()) {
        cout << "Your inventory is empty.\n";
        return;
    }
    cout << "Inventory: ";
    for (auto& item : inventory) {
        cout << item.getName() << " ";
    }
    cout << endl;
}

bool Player::hasItem(const char* itemName) {
    for (auto& item : inventory) {
        if (strcmp(item.getName(), itemName) == 0) return true;
    }
    return false;
}
