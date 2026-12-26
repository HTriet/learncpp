#include <iostream>
#include <vector>
#include <string>
#include <string_view>
#include <limits>
#include "Random.h"

namespace WordList
{
    std::vector<std::string> wordlist{
        "mystery", "broccoli", "account",
        "almost", "spaghetti", "opinion",
        "beautiful", "distance", "luggage"
    };

    std::string_view wordGen()
    {
        return wordlist[static_cast<std::size_t>(Random::get(0, wordlist.size()-1))];
    }
}

class Session
{
private:
    std::string m_word{WordList::wordGen()};
    std::vector<bool> m_letterGuessed{(26)};

    std::size_t toIndex(char c) const
    {
        return static_cast<std::size_t>((c % 32) - 1);
    }
public:
    std::string_view getWord() const
    {
        return m_word;
    }

    bool isLetterGuessed(char c) const
    {
        //if not guessed -> 0
        return m_letterGuessed[toIndex(c)];
    }

    void setLetterGuessed(char c)
    {
        m_letterGuessed[toIndex(c)] = true;
    }
};

void draw(const Session& s)
{
    std::cout << '\n';

    std::cout << "The word: ";
    for (auto c: s.getWord()) // step through each letter of word
    {
        if (s.isLetterGuessed(c))
            std::cout << c;
        else
            std::cout << '_';
    }

    std::cout << '\n';
}

char getGuess(const Session& s)
{
    while (true)
    {
        std::cout << "Enter your next letter: ";

        char c{};
        std::cin >> c;

        // If user did something bad, try again
        if (!std::cin)
        {
            // Fix it
            std::cin.clear();
            std::cout << "That wasn't a valid input.  Try again.\n";
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        // Clear out any extraneous input
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        // If the user entered an invalid char, try again
        if (c < 'a' || c > 'z')
        {
            std::cout << "That wasn't a valid input.  Try again.\n";
            continue;
        }

        // If the letter was already guessed, try again
        if (s.isLetterGuessed(c))
        {
            std::cout << "You already guessed that.  Try again.\n";
            continue;
        }

        // If we got here, this must be a valid guess
        return c;
    }
}

int main()
{
    std::cout << "Welcome to C++man (a variant of Hangman)\n";
    std::cout << "To win: guess the word.  To lose: run out of pluses.\n";

    Session s {};

    int count { 6 };
    while (--count)
    {
        draw(s);
        char c { getGuess(s) };
        s.setLetterGuessed(c);
    }

    // Draw the final state of the game
    draw(s);

    return 0;
}