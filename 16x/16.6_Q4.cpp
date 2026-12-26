/*
    Extra credit: Modify the prior program so that it can handle a std::vector containing non-int numeric values, 
    such as std::vector arr{ 4.4, 6.6, 7.7, 3.3, 8.8, 2.2, 1.1, 9.9 };.
*/

#include <iostream>
#include <vector>
#include <limits>
#include <string_view>

template <typename T>
T getInput(std::string_view prompt, T low_bound, T high_bound)
{
    T num{};
    do
    { 
        std::cout << prompt;
        std::cin >> num;

        if (!std::cin)
            std::cin.clear();
        
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); //Remove any extraneous input if extract successfully
    } while (num > high_bound || num < low_bound);
    return num;
}

template <typename T>
void printArray(const std::vector<T>& arr)
{
    for(std::size_t i{}; i < arr.size(); ++i)
    {
        std::cout << arr[i] << ' ';
    }
    std::cout << '\n';
}

template <typename T>
int indexSearch(const std::vector<T>& arr, T num)
{
    for (std::size_t i{}; i < arr.size(); ++i)
    {
        if (arr[i] == num)
        return static_cast<double>(i);
    }
    return -1.0;
}

int main()
{   
    std::vector arr{ 4.4, 6.6, 7.7, 3.3, 8.8, 2.2, 1.1, 9.9 };
    double num{ getInput("Enter a number between 1 and 9: ", 1.0, 9.0) };
    printArray(arr);

    int index{ indexSearch(arr, num) };
    if (index != -1)
    {
        std::cout << "The number " << num << " has index " << index;
    }
    else
    {
        std::cout << "The number " << num << " was not found" << '\n';
    }
    return 0;
}