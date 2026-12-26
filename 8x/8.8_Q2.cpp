//Write a program that prints out the letters a through z along with their ASCII codes. 
//Use a loop variable of type char.

#include <iostream>

int main()
{
    char initial_c {'a'};
    while (initial_c <= 'z')
    {
        std::cout << initial_c << ' ' << static_cast<int>(initial_c) << '\n';
        ++initial_c;
    }

    return 0;
}