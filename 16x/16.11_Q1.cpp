/*
    Write a program that pushes and pops values, and outputs the following sequence:

        (Stack: empty)
    Push 1 (Stack: 1)
    Push 2 (Stack: 1 2)
    Push 3 (Stack: 1 2 3)
    Pop    (Stack: 1 2)
    Push 4 (Stack: 1 2 4)
    Pop    (Stack: 1 2)
    Pop    (Stack: 1)
    Pop    (Stack: empty)

*/


#include <iostream>
#include <vector>

void pushAndPrint(std::vector<int>& stack, int num)
{
    stack.push_back(num);
    std::cout << "Push " << num << " (Stack:";
    for (int num: stack)
    {
        if (stack.back() != 0)
            std::cout << ' ';
        std::cout << num;
    }
    std::cout << ")\n";
}

void popAndPrint(std::vector<int>& stack)
{
    std::cout << "Pop" << "    ";
    stack.pop_back();
    if (!stack.empty())
    {
        std::cout << "(Stack:";
        for(int num : stack)
        {
            if (stack.back() != 0)
                std::cout << ' ';
            std::cout << num;
        }
        std::cout << ")\n";
    }
    else
        std::cout << "(Stack: empty)\n";


}
int main()
{
    std::vector<int> stack{};
    if (stack.empty())
    {
        std::cout << "       (Stack: empty)\n";
    }
    pushAndPrint(stack, 1);
    pushAndPrint(stack, 2);
    pushAndPrint(stack, 3);
    popAndPrint(stack);
    pushAndPrint(stack, 4);
    popAndPrint(stack);
    popAndPrint(stack);
    popAndPrint(stack);

    return 0;
}
