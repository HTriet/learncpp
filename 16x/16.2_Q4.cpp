/*
Using a std::vector, write a program that asks the user to enter 3 integral values.
Print the sum and product of those values.

The output should match the following:

Enter 3 integers: 3 4 5
The sum is: 12
The product is: 60

*/

#include <iostream>
#include <vector>

int main()
{
    std::vector<int> num(3);
    std::cout << "Enter 3 integers: ";
    std::cin >> num[0] >> num[1] >> num[2];

    int sum = num[0] + num[1] + num[2];
    std::cout << "The sum is: " << sum << '\n';

    int product = num[0] * num[1] * num[2];
    std::cout << "The product is: " << product << '\n';

    return 0;
}