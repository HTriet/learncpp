/*
b)

#include <iostream>

void printArray(int array[])
{
    for (int element : array)
    {
        std::cout << element << ' ';
    }
}

int main()
{
    int array[] { 9, 7, 5, 3, 1 };

    printArray(array);

    std::cout << '\n';

    return 0;
}
*/

#include <iostream>
#include <array>

template <std::size_t N>
void printArray(const std::array<int, N>& array)
{
    for (auto element : array)
    {
        std::cout << element << ' ';
    }
}

int main()
{
    std::array array { 0, 1, 2, 3 };
    printArray(array);
    std::cout << '\n';

    return 0;
}