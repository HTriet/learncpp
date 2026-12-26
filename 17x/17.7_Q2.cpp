/*
What three things are wrong with the following program?

#include <iostream>

int main()
{
    int length{ 5 };
    const int arr[length] { 9, 7, 5, 3, 1 };

    std::cout << arr[length];
    arr[0] = 4;

    return 0;
}
*/

#include <iostream>

int main()
{
    int length{ 5 };
    const int arr[length] { 9, 7, 5, 3, 1 };

    // std::cout << arr[length]; //index exceed length of arr 0 -> 4
    // arr[0] = 4; //arr's elements is unchangable

    return 0;
}