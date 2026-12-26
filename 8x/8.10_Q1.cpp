//Write a for-loop that prints every even number from 0 to 20.

#include <iostream>

int main()
{
    for(int even {}; even <= 20; ++even)
    {
        if(even % 2 == 0)
        {
            std::cout << even << ' ';
        }

    }
    std::cout << '\n';
    return 0;
}