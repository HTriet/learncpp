/*
Update your solution to quiz 1 
to not explicitly specify the element type for each initializer.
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

template <std::size_t N>
void printItems(const std::array<Item, N>& items)
{
    for (const Item& i : items)
        std::cout 
            << "A " << i.name 
            << " costs " << i.gold << " gold.\n";
}

int main()
{
    constexpr std::array<Item, 4> items
    {{
        {"sword", 5},
        {"dagger", 3},
        {"club", 2},
        {"spear", 7}
    }};

    printItems(items);
    return 0;
}