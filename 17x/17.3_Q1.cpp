/*
Complete the following program:

#include <array>
#include <iostream>

int main()
{
    constexpr std::array arr1 { 1, 4, 9, 16 };
    printArray(arr1);

    constexpr std::array arr2 { 'h', 'e', 'l', 'l', 'o' };
    printArray(arr2);

    return 0;
}

When run, it should print:

The array (1, 4, 9, 16) has length 4
The array (h, e, l, l, o) has length 5

*/

#include <array>
#include <iostream>

template <typename T, std::size_t N>
void printArray(const std::array<T, N> arr)
{
    std::string comma {""};
    std::cout << "The array (";
    for (auto val : arr)
    {
        std::cout << comma << val;
        comma = ", ";
    }
    std::cout << ") has length " << arr.size() << '\n';
}
int main()
{
    constexpr std::array arr1 { 1, 4, 9, 16 };
    printArray(arr1);

    constexpr std::array arr2 { 'h', 'e', 'l', 'l', 'o' };
    printArray(arr2);
    return 0;
}