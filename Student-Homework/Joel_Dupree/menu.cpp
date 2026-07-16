#include <iostream>
#include <string>
#include <limits> 
using namespace std;

void menu()
{
    cout << "Welcome to my restaurant!" << endl;
    cout << "Menu" << endl;
    cout << "1. Burger - $8.00" << endl;
    cout << "2. Pizza - $10.00" << endl;
    cout << "3. Fries - $3.00" << endl;
}

int getChoice()
{
    int choice;

    cout << "What would you like? (1-3): ";
    cin >> choice;

    while (cin.fail() || choice < 1 || choice > 3)
    {
        cin.clear(); // Clears the error
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Removes bad input

        cout << "That is not on the menu." << endl;
        cout << "Please choose 1, 2, or 3: ";
        cin >> choice;
    }

    return choice;
}

void order()
{
    float total = 0.0;
    bool done = false;

    while (done == false)
    {
        int choice = getChoice();

        if (choice == 1)
        {
            cout << "You ordered a Burger." << endl;
            total = total + 8.00;
        }
        else if (choice == 2)
        {
            cout << "You ordered a Pizza." << endl;
            total = total + 10.00;
        }
        else if (choice == 3)
        {
            cout << "You ordered Fries." << endl;
            total = total + 3.00;
        }

        string again;
        cout << "Do you want more food? (yes or no): ";
        cin >> again;

        while (again != "yes" && again != "no")
        {
            cout << "Please type yes or no: ";
            cin >> again;
        }

        if (again == "no")
        {
            done = true;
        }
    }

    cout << endl;
    cout << "Your total is $" << total << endl;
    cout << "Thank you!" << endl;
}

int main()
{
    menu();
    order();

    return 0;
}