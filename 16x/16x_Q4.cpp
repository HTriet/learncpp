#include <iostream>
#include <vector>
#include <utility>
#include <limits>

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
    std::vector<int> vec{};
    std::cout << "Enter numbers to add (use -1 to stop): ";

    while (true)
    {
        int input{};
        std::cin >> input;
        if (input == -1)
            break;

        if (!std::cin) // if the previous extraction failed
        {
            std::cin.clear(); // put us back in 'normal' operation mode
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // and remove the bad input
            continue;
        }

        vec.push_back(input);
    }

    // If the array is empty
    if (vec.size() == 0)
    {
        std::cout << "The array has no elements\n";
    }
    else
    {
        printArray(vec);
    }

    std::pair<std::size_t, std::size_t> indices {minMaxIndices(vec)};
    std::cout
        << "The min element has index " << indices.first
        << " and value " << vec[indices.first] << '\n';
    std::cout 
        << "The max element has index " << indices.second
        << " and value " << vec[indices.second] << '\n';


    return 0;
}