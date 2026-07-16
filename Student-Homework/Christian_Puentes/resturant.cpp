// welcome to my code i will use this for a resturant simulator assingment


//here is where i get my libraries
#include <iostream>
#include <string>

int main()
{
    std::string order;
    double total = 0.0; //sets the balance to 0$
    //i prepare it for decimal points in storage

    std::cout << "Welcome to the restaurant!\n";

    while (order != "done")
    {
        std::cout << "\nMenu\n"; //prints out the menu
        std::cout << "Burger - $8\n";
        std::cout << "Pizza - $12\n";
        std::cout << "Fries - $4\n";
        std::cout << "Soda - $2\n";

        std::cout << "Enter an item (or type 'done'): ";
        std::cin >> order;

        if (order == "burger") //if statements depending on the item it adss a value to the users cart
            total += 8;
        else if (order == "pizza")
            total += 12;
        else if (order == "fries")
            total += 4;
        else if (order == "soda")
            total += 2;
        else if (order != "done")
            std::cout << "Item not found.\n";
    }

    std::cout << "\nYour total is $" << total << std::endl; //the statement is printed out completely with the total of items purchased.

    return 0;
}