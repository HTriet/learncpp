/*
Given the solution for quiz 2, do the following:

    Ask the user for a value between 1 and 9. If the user does not enter a value between 1 and 9, repeatedly ask for an integer value until they do. If the user enters a number followed by extraneous input, ignore the extraneous input.
    Print the array.
    Write a function template to search the array for the value that the user entered. If the value is in the array, return the index of that element. If the value is not in the array, return an appropriate value.
    If the value was found, print the value and index. If the value was not found, print the value and that it was not found.

We cover how to handle invalid input in lesson 9.5 -- std::cin and handling invalid input.

Here are two sample runs of this program:

Enter a number between 1 and 9: d
Enter a number between 1 and 9: 6
4 6 7 3 8 2 1 9
The number 6 has index 1

Enter a number between 1 and 9: 5
4 6 7 3 8 2 1 9
The number 5 was not found

*/

#include <iostream>
#include <vector>
#include <limits>
#include <string_view>

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

//return true if extraction failed, false otherwise
bool clearFailedExtraction()
{
    if(!std::cin) //If the previous extraction failed
    {
        if(std::cin.eof()) 
        {   
            std::exit(0); //Shut down the program
        } 
        std::cin.clear(); //Clear EOF errors
        ignoreLine(); //Clear the input line

        return true;
    }
    return false;
}

int getInput()
{
    while(true)
    {
        std::cout << "Enter a number between 1 and 9: ";
        int num {};
        std::cin >> num;

        if (clearFailedExtraction() || num > 9 || num < 1)
        {
            std::cout << "Invalid input.\n";
            continue;
        }
        ignoreLine(); //Remove any extraneous input if extract successfully
        return num;
    }
}

template <typename T>
void printArray(const std::vector<T>& arr)
{
    for(std::size_t i{}; i < arr.size(); ++i)
    {
        std::cout << arr[i] << ' ';
    }
    std::cout << '\n';
}

template <typename T>
int indexSearch(const std::vector<T>& arr, int num)
{
    for (std::size_t i{}; i < arr.size(); ++i)
    {
        if (arr[i] == num)
        return static_cast<int>(i);
    }
    return -1;
}

int main()
{   
    std::vector arr{ 4, 6, 7, 3, 8, 2, 1, 9 };
    int num{ getInput() };
    printArray(arr);

    int index{ indexSearch(arr, num) };
    if (index != -1)
    {
        std::cout << "The number " << num << " has index " << index;
    }
    else
    {
        std::cout << "The number " << num << " was not found" << '\n';
    }
    return 0;
}