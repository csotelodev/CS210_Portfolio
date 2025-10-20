// Name: Carlos Sotelo
// Course: CS-210 – Programming Languages
// Project: Corner Grocer (Project Three)
// File: GroceryItem.h
// Date: October 15, 2025
// Description: Declaration of GroceryItem (name, quantity).

#pragma once
#include <string>

class GroceryItem {
public:
    
    //Constructs an item with a name and starting quantity.
    //@param name     - the item name
    //@param quantity - starting quantity for this item
    //@returns        - none
    
    GroceryItem(const std::string& name, int quantity);

    
    //Gets the item name.
    //@param  none
    //@returns the item name
    
    std::string getName() const;

    
    //Gets the current quantity.
    //@param  none
    //@returns the current quantity
    
    int getQuantity() const;

    
    //Increments the quantity by one.
    //@param  none
    //@returns none
    
    void addItem();

    
    //Decrements the quantity by one (floors at 0).
    //@param  none
    //@returns none
    
    void removeItem();

private:
    std::string name;
    int quantity;
};
