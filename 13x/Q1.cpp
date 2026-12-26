#include<iostream>
#include<string>
#include<string_view>


struct Monster
{
    enum class MonsterType
    {
        unknown,
        ogre,
        dragon,
        orc,
        giant_spider,
        slime
    };
    MonsterType type {};
    std::string name {"Unknown"};
    int health {};
};

constexpr std::string_view getMonsterTypeString(Monster::MonsterType type)
{   
    switch(type)
    {
        case Monster::MonsterType::ogre: return "Ogre";
        case Monster::MonsterType::dragon: return "Dragon";
        case Monster::MonsterType::orc: return "Orc";
        case Monster::MonsterType::giant_spider: return "Giant Spider";
        case Monster::MonsterType::slime: return "Slime";
        default: return "Unknown";

    }
}

void PrintMonster(const Monster& monster)
{ 
    if (getMonsterTypeString(monster.type) == "Unknown")
    {
        std::cout << "This is an unknown monster.\n";
        return;
    }
    std::cout << "This " << getMonsterTypeString(monster.type) 
            << " is named " << monster.name 
            << " and has " << monster.health << " health.\n";
}

int main()
{
    Monster ogre {Monster::MonsterType::ogre, "Torg", 145};
    Monster slime {Monster::MonsterType::slime, "Blurp", 23};

    PrintMonster(Monster{});
    PrintMonster(ogre);
    PrintMonster(slime);
    return 0;
}