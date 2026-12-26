#include <iostream>
#include <limits>

int getInt()
{
    while (true)
    {
        int num {};
        std::cout << "Enter a single digit integer, or -1 to quit: ";
        std::cin >> num;

        if (!std::cin)
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Try again.\n";
            continue;
        }

        if (num > 9 || num < -1)
        {
            std::cout << "Invalid input. Try again.\n";
            continue;
        }
        
        return num;
    }
}

void isPerfectSquare(int num)
{
    int perfectSquare[4] {0, 1, 4, 9};

    bool isPerfectSquare {false};
    for (int n : perfectSquare)
    {
        if (num == n)
            isPerfectSquare = true;
    }
    
    if (isPerfectSquare)
        std::cout << num << " is a perfect square\n\n";
    else
        std::cout << num << " is not a perfect square\n\n";
}

int main()
{
    while (true)
    {
        int num {getInt()};
        if (num == -1)
        {
            std::cout << "Bye\n";
            break;
        }
        isPerfectSquare(num);
    }
        
    return 0;
}