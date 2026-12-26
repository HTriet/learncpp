#include <iostream>
#include <array>
#include <string>
#include <string_view>
#include <cassert>
#include <limits>
#include "Random.h"

namespace Potion
{
    enum Type
    {
        healing,
        mana,
        speed,
        invisibility,

        maxPotions
    };

    constexpr std::array types
    {
        healing,
        mana,
        speed,
        invisibility
    };
    constexpr std::array costs { 20, 30, 12, 50 };
    constexpr std::array<std::string_view, 4> names 
    {
        "healing",
        "mana",
        "speed",
        "invisibility"
    };

    static_assert(std::size(types) == maxPotions);
    static_assert(std::size(costs) == maxPotions);
    static_assert(std::size(names) == maxPotions);
}

int charNumToInt(char c) {return c - '0';}

Potion::Type shop()
{
    std::cout << "Here is our selection for today:\n";
    for (std::size_t p : Potion::types)
    {
        std::cout << p << ") " << Potion::names[p] << " costs " << Potion::costs[p] << '\n';
    }

    std::cout << "Enter the number of the potion you'd like to buy, or 'q' to quit: ";
    char cnum{};
    while(true)
    {
        std::cin >> cnum;
        if (!std::cin)
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "That is an invalid input. Try again: ";
            continue;
        }

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (cnum == 'q')
            return Potion::Type::maxPotions;
        else if (charNumToInt(cnum) < 0 || charNumToInt(cnum) >= static_cast<int>(Potion::maxPotions))
        {
            std::cout << "That is an invalid input. Try again: ";
            continue;
        }    
        else    
            return static_cast<Potion::Type>(charNumToInt(cnum));
    }    
}

class Player
{
private:
    static constexpr int s_minStartingGold {80};
    static constexpr int s_maxStartingGold {120};

    std::string m_name {};
    int m_gold{};
    std::array<int, Potion::maxPotions> m_inventory{};

public:
    explicit Player(std::string_view name) :
        m_name { name },
        m_gold {Random::get(s_minStartingGold, s_maxStartingGold)}
    {
    }

    int getGold() const { return m_gold; }
    int getInventory(Potion::Type p) const {return m_inventory[p];}
    void setInventory(Potion::Type p) {m_inventory[p] += 1;}
    void setGold(int gold) {m_gold = gold;}
};

std::ostream& operator<<(std::ostream& out, Potion::Type type)
{
    for (std::size_t index{}; index < Potion::maxPotions; ++index)
    {
        if (type == Potion::types[index])
            out << Potion::names[index];
    }
    return out;
}

void printInventory(Player& player)
{
    std::cout << "Your inventory contains: \n";

    int count {};
    int potion{};
    while (potion < Potion::Type::maxPotions)
    {
        count = player.getInventory(static_cast<Potion::Type>(potion));
        if (count == 0)
        {
            ++potion;
            continue;
        }
        std::cout << count << "x potion of " << static_cast<Potion::Type>(potion) << '\n'; 
        ++potion;
    }
}
int main()
{
    std::cout << "Welcome to Roscoe's potion emporium!\n";

    std::cout << "Enter your name: ";
    std::string name{};
    std::getline(std::cin >> std::ws, name);

    Player player{name};
    std::cout << "Hello, " << name << ", you have " << player.getGold() << " gold.\n\n";
    
    int cost{};
    bool hasPurchased {false};
    while (true)
    {   
        Potion::Type potion {shop()};
        if(potion == Potion::Type::maxPotions)
        {
            std::cout << '\n';
            break;
        }

        cost = Potion::costs[static_cast<std::size_t>(potion)];
        if (player.getGold() < cost)
        {
            std::cout << "You cannot affort that.\n\n";
            // std::cout << "Your current gold is: " << player.getGold() << " gold.\n\n";
        }
        else
        {
            hasPurchased = true;
            player.setGold(player.getGold() - cost);
            player.setInventory(potion);
            std::cout << "You purchased a potion of " << potion << ". You have " << player.getGold() << " gold left.\n\n";
        }

    }
    
    if (hasPurchased)
    {
        printInventory(player);
        std::cout << "You escaped with " << player.getGold() << " gold remaining.\n\n";
    }
    std::cout << "Thanks for shopping at Roscoe's potion emporium!\n";

    return 0;
}