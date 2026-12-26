/*
Question #3

Implement a game of Hi-Lo. First, your program should pick a random integer between 1 and 100. The user is given 7 tries to guess the number.

If the user does not guess the correct number, the program should tell them whether they guessed too high or too low. If the user guesses the right number, the program should tell them they won. If they run out of guesses, the program should tell them they lost, and what the correct number is. At the end of the game, the user should be asked if they want to play again. If the user doesn’t enter ‘y’ or ‘n’, ask them again.

For this quiz, assume the user enters a valid number.

Use the Random.h header from 8.15 -- Global random numbers (Random.h).

Here’s what your output should look like:

Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is.
Guess #1: 64
Your guess is too high.
Guess #2: 32
Your guess is too low.
Guess #3: 54
Your guess is too high.
Guess #4: 51
Correct! You win!
Would you like to play again (y/n)? y
Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is.
Guess #1: 64
Your guess is too high.
Guess #2: 32
Your guess is too low.
Guess #3: 54
Your guess is too high.
Guess #4: 51
Your guess is too high.
Guess #5: 36
Your guess is too low.
Guess #6: 45
Your guess is too low.
Guess #7: 48
Your guess is too low.
Sorry, you lose. The correct number was 49.
Would you like to play again (y/n)? q
Would you like to play again (y/n)? n
Thank you for playing.
*/

#include <iostream>
#include "Random.h"

int getMax()
{
    int max{};
    std::cout << "Enter the maximum number for the range: ";
    std::cin >> max;
    return max;
}

int getMin()
{
    int min{};
    std::cout << "Enter the minimum number for the range: ";
    std::cin >> min;
    return min;
}

int getTries()
{
    int tries{};
    std::cout << "Enter the number of tries: ";
    std::cin >> tries;
    return tries;
}

int main()
{
    int min{ getMin() };
    int max{ getMax() };    
    int tries{ getTries() };
    std::cout 
            << "Let's play a game. I'm thinking of a number between " 
            << min << " and " << max << ". " 
            << "You have " << tries << " tries to guess what it is.\n";
    
    bool continue_to_play{true};
    while (continue_to_play)
    {
        int num{ Random::get(min, max) }; // Generate the random number only once
        while (tries > 0)
        {
            int i {1};
            std::cout << "Guess #" << i << ": ";
            int input{};
            std::cin >> input;
            if(input == num) {std::cout << "Correct! You win!\n"; break;}
            else if(input < num) {std::cout << "Your guess is too low.\n";}
            else {std::cout << "Your guess is too high.\n";}
            ++i;
            --tries;
        }
        if (tries == 0) {std::cout << "Sorry, you lose. The correct number was " << num << ".\n";}
        std::cout << "Would you like to play again (y/n)? ";
        char play_again{};
        std::cin >> play_again;
        if (play_again == 'n' || play_again == 'N')
        {
            continue_to_play = false;
            std::cout << "Thank you for playing.\n";
            return 0;
        }
    }
}