#include "Item.h"

Item::Item(const char* n, const char* d) : name(n), description(d) {}

const char* Item::getName() const { return name; }
const char* Item::getDescription() const { return description; }
