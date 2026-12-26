/*
Write a function called calculate() that takes two integers and a char representing 
one of the following mathematical operations: +, -, *, /, or % (remainder). 
Use a switch statement to perform the appropriate mathematical operation on the integers, and return the result. 
If an invalid operator is passed into the function, the function should print an error message. 
For the division operator, do an integer division, and don’t worry about divide by zero.

Hint: “operator” is a keyword, variables can’t be named “operator”.
*/

#include <iostream>

double calculate(int a, int b, char op)
{
    if (op == '/' && b == 0)
    {
        std::cout << "Error: Division by zero" << '\n';
        return 0;
    }

    switch (op)
    {
        case '+':
            return a + b;
        case '-':
            return a - b;
        case '*':
            return a * b;
        case '/':
            return a / b; // Integer division
        case '%':
            return a % b; // Remainder
        default:
            std::cout << "Error: Invalid operator" << '\n';
            return 0;
    }
}

int main()
{
    std::cout << "Enter two integers: ";
    int a {};
    int b {};
    std::cin >> a >> b;

    std::cout << "Enter an operator (+, -, *, /, %): ";
    char op {};
    std::cin >> op;

    std::cout << "Result: " << calculate(a, b, op) << '\n';

    return 0;
}