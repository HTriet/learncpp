#include <cstring>
#include <iostream>

void reversePrintCString(const char str[])
{
    const char* ptr {str};
    while (*ptr != '\0')
        ++ptr;

    while (ptr-- != str)
        std::cout << *ptr;
}

int main()
{
    reversePrintCString("Hello, world!");

    std::cout << '\n';
    return 0;
}