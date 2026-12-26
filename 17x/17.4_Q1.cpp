/*
Define a struct named Item that contains two members: std::string_view name and int gold. Define a std::array and initialize it with 4 Item objects. 
Use CTAD to deduce the element type and array size.

The program should print the following:

A sword costs 5 gold.
A dagger costs 3 gold.
A club costs 2 gold.
A spear costs 7 gold.

*/

#include <array>
#include <iostream>
#include <string_view>
#include <string>

struct Item
{
    std::string_view name{};
    int gold{};
};

template <typename T, std::size_t N>
void printItems(const std::array<T, N>& items)
{
    for (const Item& i : items)
        std::cout 
            << "A " << i.name 
            << " costs " << i.gold << " gold.\n";
}

int main()
{
    constexpr std::array items
    {
        Item {"sword", 5},
        Item {"dagger", 3},
        Item {"club", 2},
        Item {"spear", 7}
    };

    printItems(items);
    return 0;
}