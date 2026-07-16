#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

/*
Big picture idea

Start program

Show instructions

Show Menu

Ask user for an item

Check if inputs are valid

If the inputs are valid -- save the items + add price
If invalid -- ask again

Repeat until the user types 0

Display final order and total

End the program
*/


// Displays menu
void displayMenu()
{
    cout << "\n========= Menu ==========" << endl;
    cout << "1. Burger - 5.99" << endl;
    cout << "2. Fries - 2.99" << endl;
    cout << "3. Pizza - 8.50" << endl;
    cout << "4. Soda - 2.10" << endl;
    cout << "5. Ice cream - 4.99" << endl << endl;

    cout << "To finish order, type any letter, or 0" << endl;
    cout << "========================" << endl;
}


// Function that takes orders and checks for mistakes using a bool
bool validInput(int choice)
{
    if(choice >= 0 && choice <= 5)
    {
        return true;
    }
    else
    {
        cout << "Invalid item has been chosen, please restate the number you meant to submit." << endl;
        return false;
    }
}


// Function that
// 1) controls the orders by receiving the choice, storing it,
//    calculating the total price, and returning the final total
// 2) allows for 100 orders
// 3) Calculates the total using a double
double takeOrder()
{
    int choice;
    int order[100];

    int totalOrders = 0;
    double total = 0;

    while(true)
    {
        cout << "Choose an item number: ";
        cin >> choice;

        // First checks if the user input exists on the menu.
        // If false is returned, continue skips the rest
        // of the loop and asks again.
        if(validInput(choice) == false)
        {
            continue;
        }

        if(choice == 0)
        {
            break;
        }

        order[totalOrders] = choice;
        totalOrders++;

        if(choice == 1)
        {
            total += 5.99;
        }

        else if(choice == 2)
        {
            total += 2.99;
        }

        else if(choice == 3)
        {
            total += 8.50;
        }

        else if(choice == 4)
        {
            total += 2.10;
        }

        else if(choice == 5)
        {
            total += 4.99;
        }
    }

    return total;
}


int main()
{
    //seed that random number generates using the current time.
    srand(time(0));

    displayMenu();

    double finalTotal = takeOrder();

    cout << "\nYour total is: $" << finalTotal << endl;

    int farewellNumber = rand() % 5 + 1;

    if(farewellNumber == 1)
    {
        cout << "Thank you for choosing our service!" << endl;

    }

    else if(farewellNumber == 2)
    {
        cout << "No tip? Have a great day I guess..." << endl;
    }

    else if (farewellNumber == 3)
    {
        cout << "We hope to serve you again soon!" << endl;

    }

    else if (farewellNumber == 4)
    {
        cout << "I'm keeping the change, but thank you for ordering here. :)" << endl;
    }

    else
    {
        cout << "Don't wory though, today, its on the house. Please enjoy!" << endl;
    }

    return 0;
}
//compile code: g++ Week2_Day3.cpp -o
/*
example of code in c++ that will first, create a menu with 2+ items,
then allow users to pick said items until they feel that they are done, 
and finally, calculate the users cost based on what they picked .
For invalid inputs, loop until user inputs valid input
*/