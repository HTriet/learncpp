#include <iostream>
#include <string>
#include <vector>

int main()
{
    // std::cout << static_cast<int>('a') << ' ' << static_cast<int>('z');

    std::string word {"spaghetti"};
    std::vector<int> letter{};

    for (int c : word)
    {
        letter.push_back(c);
    }

    for (int c : letter)
    {
        std::cout << c << ' ';
    }
    return 0;
}