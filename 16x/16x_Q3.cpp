/*
Write a function that takes a std::vector, 
returns a std::pair containing the indices of the elements with the min and max values in the array. 
Call the function on the following two vectors:

std::vector v1 { 3, 8, 2, 5, 7, 8, 3 };
std::vector v2 { 5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6 };

The program should output the following:

With array ( 3, 8, 2, 5, 7, 8, 3 ):
The min element has index 2 and value 2
The max element has index 1 and value 8

With array ( 5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6 ):
The min element has index 4 and value 1.2
The max element has index 5 and value 8.8

*/

#include <iostream>
#include <vector>
#include <utility>

template <typename T>
std::pair<std::size_t, std::size_t> minMaxIndices(const std::vector<T>& vec)
{
    std::size_t minIndex{};
    std::size_t maxIndex{};
    for (std::size_t index{}; index < vec.size(); ++index)
    {
        if (vec[minIndex] > vec[index])
            minIndex = index;
        if (vec[maxIndex] < vec[index])
            maxIndex = index;
    }

    return {minIndex, maxIndex};
}

template <typename T>
void printArray(const std::vector<T>& vec)
{
    std::cout << "With array ( ";
    bool comma {false};
    for (const auto& num : vec)
    {   if (comma)
            std::cout << ", ";
        std::cout << num;
        comma = true;
    }
    std::cout << " ):\n";
}

int main()
{
    std::vector v1 { 3, 8, 2, 5, 7, 8, 3 };
    std::vector v2 { 5.5, 2.7, 3.3, 7.6, 1.2, 8.8, 6.6 };
    
    std::pair<std::size_t, std::size_t> indices {minMaxIndices(v1)};
    printArray(v1);
    std::cout
        << "The min element has index " << indices.first
        << " and value " << v1[indices.first] << '\n';
    std::cout 
        << "The max element has index " << indices.second
        << " and value " << v1[indices.second] << '\n';

    return 0;
}