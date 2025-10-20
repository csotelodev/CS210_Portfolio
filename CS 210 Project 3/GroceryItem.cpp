 // Name: Carlos Sotelo
 // Course: CS-210 – Programming Languages
 // Project: Corner Grocer (Project Three)
 // File: GroceryItem.cpp
 // Date: October 15, 2025
 // Description: Implementation of GroceryItem methods.

#include "GroceryItem.h"

GroceryItem::GroceryItem(const std::string& name, int quantity)
    : name(name), quantity(quantity) {
}   

std::string GroceryItem::getName() const {
    return name;
}

int GroceryItem::getQuantity() const {
    return quantity;
}

void GroceryItem::addItem() {
    ++quantity;
}

void GroceryItem::removeItem() {
    if (quantity > 0) {
        --quantity;
    }
}
