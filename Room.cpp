#include "Room.h"
#include <iostream>
using namespace std;

Room::Room(const char* n, const char* d) : name(n), description(d) {}

void Room::setExit(const char* direction, Room* neighbor) {
    exits[direction] = neighbor;
}

Room* Room::getExit(const char* direction) {
    if (exits.find(direction) != exits.end()) {
        return exits[direction];
    }
    return NULL;
}

void Room::addItem(Item item) {
    items.push_back(item);
}

void Room::removeItem(const char* itemName) {
    for (auto it = items.begin(); it != items.end(); ++it) {
        if (strcmp(it->getName(), itemName) == 0) {
            items.erase(it);
            break;
        }
    }
}
vector<Item>& Room::getItems() {
    return items;
}

const char* Room::getName() { return name; }
const char* Room::getDescription() { return description; }

void Room::displayExits() {
    cout << "Exits: ";
    for (auto& pair : exits) {
        cout << pair.first << " ";
    }
    cout << endl;
}

void Room::displayItems() {
    if (items.empty()) {
        cout << "There are no items here." << endl;
        return;
    }
    cout << "Items: ";
    for (auto& item : items) {
        cout << item.getName() << " ";
    }
    cout << endl;
}




