#include <iostream>
#include <vector>

template <typename T>
bool isValueInArray(const std::vector<T>& names, const T& u_name)
{
    for (const auto& name : names)
    {
        if (name == u_name) {return true;}
    }
    return false;
}

int main()
{
    std::vector<std::string_view> names{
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
    std::cin >> u_name;

    bool found{ isValueInArray<std::string_view>(names, u_name) };
    if (found)
    {
        std::cout << u_name << " was found.\n";
    }
    else
    {
        std::cout << u_name << " was not found.\n";
    }

    return 0;
}