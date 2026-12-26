/*
    Write a function template to find the largest value in a std::vector. If the vector is empty, return the default value for the element type.

    The following code should execute:

    int main()
    {
        std::vector data1 { 84, 92, 76, 81, 56 };
        std::cout << findMax(data1) << '\n';

        std::vector data2 { -13.0, -26.7, -105.5, -14.8 };
        std::cout << findMax(data2) << '\n';

        std::vector<int> data3 { };
        std::cout << findMax(data3) << '\n';

        return 0;
    }

    And print the following result:

    92
    -13
    0

*/


#include <iostream>
#include <vector>

template <typename T>
T findMax(const std::vector<T>& data)
{
    if (data.empty()) {return 0;}

    T max{data[0]};
    for( std::size_t index{}; index < data.size(); ++index )
    {
        if (data[index] > max) {max = data[index];}
    };
    return max;
}
    

int main()
{
    std::vector data1 { 84, 92, 76, 81, 56 };
    std::cout << findMax(data1) << '\n';

    std::vector data2 { -13.0, -26.7, -105.5, -14.8 };
    std::cout << findMax(data2) << '\n';

    std::vector<int> data3 { };
    std::cout << findMax(data3) << '\n';

    return 0;
}