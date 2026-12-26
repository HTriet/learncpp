/*
Modify the FizzBuzz program you wrote in the previous quiz to add the rule that numbers divisible by seven should be replaced with “pop”. 
Run the program for 150 iterations.

In this version, using an if/else chain to explicitly cover every possible combination of words will result in a function that is too long. 
Optimize your function so only 4 if-statements are used: one for each of the non-compound words (“fizz”, “buzz”, “pop”), 
and one for the case where a number is printed.

Here are some snippets of the expected output:

4
buzz
fizz
pop
8

19
buzz
fizzpop
22

104
fizzbuzzpop
106

*/

#include <iostream>

void fizzbuzzpop(int num)
{
    int i{ 1 };
    while (i <= num)
    {
        bool is_divisible {false};
        if (i % 3 == 0) {std::cout << "fizz"; is_divisible = true;}
        if (i % 5 == 0) {std::cout << "buzz"; is_divisible = true;}
        if (i % 7 == 0) {std::cout << "pop"; is_divisible = true;}
        if (!is_divisible) {std::cout << i;}

        std::cout << '\n';
        ++i;
    }
}

int main()
{
    fizzbuzzpop(150);
    return 0;
}