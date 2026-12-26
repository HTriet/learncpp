/*
Define a namespace named Animal. Inside it, define an enum containing the following animals: chicken, dog, cat, elephant, duck, and snake. Also create a struct named Data to store each animal’s name, number of legs, and the sound it makes. Create a std::array of Data and fill out a Data element for each animal.

Ask the user to enter the name of an animal. If the name does not match the name of one of our animals, tell them so. Otherwise, print the data for that animal. Then print the data for all of the other animals that didn’t match their input.

For example:

Enter an animal: dog
A dog has 4 legs and says woof.

Here is the data for the rest of the animals:
A chicken has 2 legs and says cluck.
A cat has 4 legs and says meow.
A elephant has 4 legs and says pawoo.
A duck has 2 legs and says quack.
A snake has 0 legs and says hissss.

Enter an animal: frog
That animal couldn't be found.

Here is the data for the rest of the animals:
A chicken has 2 legs and says cluck.
A dog has 4 legs and says woof.
A cat has 4 legs and says meow.
A elephant has 4 legs and says pawoo.
A duck has 2 legs and says quack.
A snake has 0 legs and says hissss.

*/

#include <array>
#include <iostream>
#include <string>
#include <string_view>
#include <optional>
#include <limits>

namespace Animal
{
    enum Type
    {
        chicken,
        dog,
        cat,
        elephant,
        duck,
        snake,

        maxTypes,
    };

    struct Data
    {
        std::string_view name{};
        int leg{};
        std::string_view sound{};
    };

    constexpr std::array<Data, static_cast<std::size_t>(Type::maxTypes)> data 
    {{
        {"chicken", 2, "cluck"},
        {"dog", 4, "woof"},
        {"cat", 4, "meow"},
        {"elephant", 4, "pawoo"},
        {"duck", 2, "quack"},
        {"snake", 0, "hissss"}
    }};

    static_assert(data.size() == maxTypes);
}

constexpr Animal::Data getAnimal(Animal::Type type)
{
    return Animal::data[static_cast<std::size_t>(type)];
}

constexpr std::optional<Animal::Type> getAnimalFromString(std::string_view name)
{
    for (std::size_t index{}; index < Animal::data.size(); ++index)
    {
        if (name == Animal::data[index].name)
            return static_cast<Animal::Type>(index);
    }
    return {};
}

std::istream& operator>>(std::istream& in, Animal::Type& type)
{
    std::string name{};
    std::getline(in >> std::ws, name);

    std::optional<Animal::Type> match {getAnimalFromString(name)};

    if (match)
    {
        type = match.value();
        return in;
    }
    in.setstate(std::ios_base::failbit);
    return in;
}

void printAnimal(Animal::Data animal)
{
    std::cout 
        << "A " << animal.name
        << " has " << animal.leg << " legs"
        << " and says " << animal.sound << ".\n";
}

int main()
{
    Animal::Type name{};
    std::cout << "Enter an animal: ";
    std::cin >> name;

    if (std::cin)
    {
        Animal::Data animal {getAnimal(name)};
        printAnimal(animal);

        std::cout << "\n\nHere is the data for the rest of the animals:\n";
        for (Animal::Data a : Animal::data)
        {
            if (a.name != animal.name)
                printAnimal(a);
        }
    }      
    else
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        
        std::cout << "That animal couldn't be found.";
        std::cout << "\n\nHere is the data for the rest of the animals:\n";
        for (Animal::Data a : Animal::data)
            printAnimal(a);   
    }
    return 0;
}