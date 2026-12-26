#include <iostream>
#include <vector>
#include <string>
#include <string_view>
#include <cassert>

namespace Animals
{
    enum Animals : unsigned int
    {
        chicken,
        dog,
        cat,
        elephant,
        duck,
        snake,

        maxAnimals,
    };

    const std::vector numLegs{ 2, 4, 4, 4, 2, 0 };
}

int main()
{
    assert(Animals::numLegs.size() == Animals::Animals::maxAnimals && "numLegs array length != maxAnimals");
    std::size_t animal{ Animals::Animals::elephant };

    std::cout << Animals::numLegs[animal] << '\n';
    return 0;
}