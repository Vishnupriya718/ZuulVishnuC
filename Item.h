#ifndef ITEM_H
#define ITEM_H

#include <cstring>
using namespace std;

class Item {
private:
    const char* name;
    const char* description;

public:
    Item(const char* n = "", const char* d = "");
    const char* getName() const;
    const char* getDescription() const;
};

#endif
