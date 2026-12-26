/*
Let’s create a random monster generator. This one should be fun.

a) First, let’s create an scoped enumeration of monster types named MonsterType. Include the following monster types: 
Dragon, Goblin, Ogre, Orc, Skeleton, Troll, Vampire, and Zombie. 
Add an additional maxMonsterTypes enumerator so we can count how many enumerators there are.

b) Now, let’s create our Monster class. Our Monster will have 4 attributes (member variables): 
a type (MonsterType), a name (std::string), a roar (std::string) and the number of hit points (int).

c) enum class MonsterType is specific to Monster, so make MonsterType a nested unscoped enum inside Monster and rename it to Type.

d) Create a constructor that allows you to initialize all of the member variables.

The following program should compile:

int main()
{
	Monster skeleton{ Monster::skeleton, "Bones", "*rattle*", 4 };

	return 0;
}

e) Now we want to be able to print our monster so we can validate it’s correct. Write two functions: One called getTypeString() that returns the monster’s type as a string, and one called print() that matches the output in the sample program below.

The following program should compile:

int main()
{
	Monster skeleton{ Monster::skeleton, "Bones", "*rattle*", 4 };
	skeleton.print();

	Monster vampire{ Monster::vampire, "Nibblez", "*hiss*", 0 };
	vampire.print();

	return 0;
}
and print:

Bones the skeleton has 4 hit points and says *rattle*.
Nibblez the vampire is dead.

f) Now we can create a random monster generator. Let’s consider how our MonsterGenerator will work. 
Ideally, we’ll ask it to give us a Monster, and it will create a random one for us. 
Because MonsterGenerator doesn’t have any state, this is a good candidate for a namespace.

Create a MonsterGenerator namespace. Create function within named generate(). This should return a Monster. For now, make it return Monster{ Monster::skeleton, "Bones", "*rattle*", 4};

The following program should compile:

int main()
{
	Monster m{ MonsterGenerator::generate() };
	m.print();

	return 0;
}

and print:

Bones the skeleton has 4 hit points and says *rattle*

g) Add two more functions to the MonsterGenerator namespace. 
getName(int) will take a number between 0 and 5 (inclusive) and return a name of your choice. 
getRoar(int) will also take a number between 0 and 5 (inclusive) and return a roar of your choice. 
Also update your generate() function to call getName(0) and getRoar(0).

The following program should compile:

int main()
{
	Monster m{ MonsterGenerator::generate() };
	m.print();

	return 0;
}

and print:

Blarg the skeleton has 4 hit points and says *ROAR*

h) Now we’ll randomize our generated monster. Grab the “Random.h” code 
from 8.15 -- Global random numbers (Random.h) and save it as Random.h. 
Then use Random::get() to generate a random monster type, random name, random roar, 
and random hit points (between 1 and 100).

The following program should compile:

#include "Random.h"

int main()
{
	Monster m{ MonsterGenerator::generate() };
	m.print();

	return 0;
}

and print something like this:

Mort the zombie has 61 hit points and says *growl*


*/

#include <iostream>
#include <string>
#include <string_view>
#include "Random.h"


class Monster
{
public:
    enum Type
    {
        dragon,
        goblin,
        ogre,
        orc,
        skeleton,
        troll,
        vampire,
        zombie,

        maxMonsterTypes,
    };
    
    constexpr std::string_view getTypeString() const
    {
        switch (m_type)
        {
            case dragon: return "dragon";
            case goblin: return "goblin";
            case ogre: return "ogre";
            case orc: return "orc";
            case skeleton: return "skeleton";
            case troll: return "troll";
            case vampire: return "vampire";
            case zombie: return "zombie";
            default: return "unknown";
        }
    }

private:
    Type m_type{};
    std::string m_name{};
    std::string m_roar{};
    int m_hitPoints{};

public:
    Monster(Type type, const std::string_view name, const std::string_view roar, int hitPoints)
        : m_type{ type }
        , m_name{ name }
        , m_roar{ roar }
        , m_hitPoints{ hitPoints }
        {
        }

    void print() const
    {
        m_hitPoints == 0 ? 
            std::cout 
                << m_name << " the " << getTypeString() << " is dead.\n"  
            : std::cout 
                << m_name << " the " << getTypeString() << " has " 
                << m_hitPoints << " hit points and says " << m_roar << ".\n";
    
    }
};

namespace MonsterGenerator
{
    std::string_view getName(int index);
    std::string_view getRoar(int index);
    Monster generate();

    Monster generate()
    {
        return Monster{ 
                static_cast<Monster::Type>(Random::get(0, Monster::maxMonsterTypes - 1)), 
                getName(Random::get(0, 5)), 
                getRoar(Random::get(0, 5)), 
                Random::get(1, 100) 
            };
    }

    std::string_view getName(int index)
    {
        switch (index)
        {
            case 0: return "Blarg";
            case 1: return "Grok";
            case 2: return "Thrag";
            case 3: return "Zorg";
            case 4: return "Snorg";
            case 5: return "Florg";
            default: return "Unknown";
        }
    }

    std::string_view getRoar(int index)
    {
        switch (index)
        {
            case 0: return "*ROAR*";
            case 1: return "*GROWL*";
            case 2: return "*SCREECH*";
            case 3: return "*SNARL*";
            case 4: return "*HOWL*";
            case 5: return "*SNORT*";
            default: return "Unknown";
        }
    }
}
int main()
{
    Monster m{ MonsterGenerator::generate() };
    m.print();

    return 0;
}