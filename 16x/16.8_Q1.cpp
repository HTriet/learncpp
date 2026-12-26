/*
    Define a std::vector with the following names: “Alex”, “Betty”, “Caroline”, “Dave”, “Emily”, “Fred”, “Greg”, and “Holly”. Ask the user to enter a name. Use a range-based for loop to see if the name the user entered is in the array.

    Sample output:

    Enter a name: Betty
    Betty was found.

    Enter a name: Megatron
    Megatron was not found.

    Hint: Use std::string to hold the string the user inputs.
    Hint: std::string_view is cheap to copy.
*/

#include <iostream>
#include <vector>

int main()
{
    std::vector names{
        "Alex",
        "Betty",
        "Caroline",
        "Dave",
        "Emily",
        "Fred",
        "Greg",
        "Holly"
    };

    std::cout << "Enter a name: ";

    std::string u_name{};
    std::cin >>u_name;

    for (std::string_view name : names)
    {
        if (name == u_name) 
        {
            std::cout << u_name << " was found.\n"; 
            return 0;
        }
    }
    std::cout << u_name << " was not found.\n";

    return 0;
}