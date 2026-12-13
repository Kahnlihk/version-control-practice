#include <iostream>
#include "Crypt.h" // include the class 

int main()
{
    Crypt crypt;
    int choice = 0;

    // Display the main menu..
    std::cout << "===== Crypt Menu =====\n";
    std::cout << "1. Enter the Crypt\n";
    std::cout << "2. Flee\n";
    std::cout << "======================\n";
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    // Process the player's selection..
    if (choice == 1)
    {
        crypt.DisplayMessage();
    }
    else if (choice == 2)
    {
        std::cout << "You flee from the crypt!\n";
    }
    else
    {
        std::cout << "Invalid selection!\n";
    }

    return 0;
}