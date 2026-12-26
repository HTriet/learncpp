/*
Let’s say you’re writing a game where the player can hold 3 types of items: health potions, torches, and arrows.

> Step #1

Define an unscoped enum in a namespace to identify the different types of items. 
Define an std::vector to store the number of each item type the player is carrying. The player should start with 1 health potion, 5 torches, and 10 arrows. Assert to make sure the array has the correct number of initializers.

Hint: Define a count enumerator and use it inside the assert.

The program should output the following:

You have 16 total items

> Step #2

Modify your program from the prior step so it now outputs:

You have 1 health potion
You have 5 torches
You have 10 arrows
You have 16 total items

Use a loop to print out the number of items and the item names for each inventory item. Handle proper pluralization of the names.
*/

#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include <cassert>

namespace Items
{
    enum Types
    {
        health_potions = 1,
        torches = 5,
        arrows = 10,

        maxItems = health_potions + torches + arrows
    };
}

std::string getItemName(const Items::Types& item)
{
    switch (item)
    {
    case(Items::Types::health_potions): 
        return Items::Types::health_potions > 1 ? "health potions" : "health potion";
    case(Items::Types::torches):
        return Items::Types::torches > 1 ? "torches" : "torch";
    case(Items::Types::arrows):
        return Items::Types::arrows > 1 ? "arrows" : "arrow";
    default:
        return "no items.";
    }
}

int main()
{
    assert(Items::Types::health_potions == 1);
    assert(Items::Types::torches == 5);
    assert(Items::Types::arrows == 10);

    std::vector<Items::Types> inventory 
    {
        Items::Types::health_potions, 
        Items::Types::torches, 
        Items::Types::arrows, 
    };

    for (Items::Types item : inventory)
    {
        std::cout << "You have " << item << ' ' << getItemName(item) << '\n';
    }
    std::cout << "You have " << Items::Types::maxItems << " total items\n";
    return 0;
}
