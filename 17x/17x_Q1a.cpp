/*
What’s wrong with each of these snippets, and how would you fix it?

a)

#include <array>
#include <iostream>

int main()
{
    std::array arr { 0, 1, 2, 3 };

    for (std::size_t count{ 0 }; count <= std::size(arr); ++count)
    {
        std::cout << arr[count] << ' ';
    }

    std::cout << '\n';

    return 0;
}
*/

#include <array>
#include <iostream>

int main()
{
    std::array arr { 0, 1, 2, 3 };

    // for (std::size_t count{ 0 }, count <= std::size(arr); ++count)
    for (std::size_t count{ 0 }; count < std::size(arr); ++count)
    {
        std::cout << arr[count] << ' ';
    }
    std::cout << '\n';

    return 0;
}