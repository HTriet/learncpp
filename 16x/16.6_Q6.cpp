/*
    In the quiz for lesson 8.10 -- For statements, we implemented a game called FizzBuzz for the numbers three, five, and seven.

In this quiz, implement the game as follows:

    Numbers divisible by only 3 should print “fizz”.
    Numbers divisible by only 5 should print “buzz”.
    Numbers divisible by only 7 should print “pop”.
    Numbers divisible by only 11 should print “bang”.
    Numbers divisible by only 13 should print “jazz”.
    Numbers divisible by only 17 should print “pow”.
    Numbers divisible by only 19 should print “boom”.
    Numbers divisible by more than one of the above should print each of the words associated with its divisors.
    Numbers not divisible by any of the above should just print the number.

Use a std::vector to hold the divisors, and another std::vector to hold the words (as type std::string_view). If the arrays do not have the same length, the program should assert. 
Produce output for 150 numbers.

Here’s the expected output from the first 21 iterations:

1
2
fizz
4
buzz
fizz
pop
8
fizz
buzz
bang
fizz
jazz
pop
fizzbuzz
16
pow
fizz
boom
buzz
fizzpop

*/

#include <iostream>
#include <vector>
#include <string>
#include <string_view>
#include <cassert>

void print(int num)
{
    std::vector<int> primes{ 3, 5, 7, 11, 13, 17, 19 };
    std::vector<std::string_view> words{
        "fizz",
        "buzz",
        "pop",
        "bang",
        "jazz",
        "pow",
        "boom"
    };

    //# elements in divisors should equal its associating words.
    assert(primes.size() == words.size() && "fizzbuzz: array sizes don't match.");

    bool isDivisible{ false };
    for (std::size_t index{}; index < primes.size(); ++index)
    {
        if (num % primes[index] == 0)
        {
            std::cout << words[index];
            isDivisible = true;
        }
    }
    
    //If the num is not divisible by any listed divisors, print the number as is.
    if (!isDivisible)
        std::cout << num; 

    std::cout << '\n';
}

void fizzBuzz(int num)
{
    //Iterate from 1 till the input number
    for (std::size_t iter{1}; iter <= num; ++iter)
    {
        print(iter);
    }

}
int main()
{
    fizzBuzz(21);
    return 0;
}