#include <array>

int main()
{
    constexpr std::array<int, 3> a{}; //std::array
    constexpr int arr[3] {}; //C-style array

    return 0;
}