//learning how to make a menu using functions and switch case
//g++ restaurent_menu.cpp -o program && ./program

#include <iostream>
#include <cstdlib>
#include <ctime>

//this function allows to greet and display the menu
void menu()
{
    std::cout << "Welcome to our restaurant Fusion Cuisine!! " << std::endl;
    std::cout << "Here is our menu: " << std::endl;
    std::cout << "\n1. Grilled Chicken Sandwich $12.89\n2. Alfredo Pasta $15.99\n3. Lemon Soup $7.50\n4. Naan with Curry $13.25\n5. Meatball Spaghetti $16.75\n6. Garlic Bread $4.99" << std::endl;
}//end of menu function

//this function allows to output invalid input when the user enters a wrong answer
int userError(int customer)
{
    while (std::cin.fail() || customer < 1 || customer > 6)
    {
        //keeps asking until the user enters a wrong item
        std::cout << "Invalid Input! Sorry, pls pick the list of items from the menu only!" << std::endl;
        std::cin.clear();//clears from the input
        std::cin.ignore(1000, '\n');//removes bad input

        //asks the user to enter the number of the food again
        std::cout << "Enter the number of the food you want: " << std::endl;
        std::cin >> customer;
    }//end of while
    
    return customer;//returns the choice
}//end of userError function

//this functions allows us to calculate the total price for each choice
float price(float total)
{
    int choice;//stores the choice 
    char answer = 'y';//stores if the user says yes

    while (answer == 'y' || answer == 'Y')
    {
        //asks the user to enter the food
        std::cout << "Enter the number of the food you want: " << std::endl;
        std::cin >> choice;
        //checks if the user has entered it correctly 
        choice = userError(choice);
        //adds the values to the price according to the items
        switch (choice)
        {
            case 1:
                std::cout << "Grilled Chicken Sandwich" << std::endl;
                total = total + 12.89;
                break;

            case 2:
                std::cout << "Alfredo Pasta" << std::endl;
                total = total + 15.99;
                break;

            case 3:
                std::cout << "Lemon Soup" << std::endl;
                total = total + 7.50;
                break;

            case 4:
                std::cout << "Naan with Curry" << std::endl;
                total = total + 13.25;
                break;

            case 5:
                std::cout << "Meatball Spaghetti" << std::endl;
                total = total + 16.75;
                break;

            case 6:
                std::cout << "Garlic Bread" << std::endl;
                total = total + 4.99;
                break;
        }
        //asks if the user wants more food
        std::cout << "Would you like to order another food? (y/n): " << std::endl;
        std::cin >> answer;
    }
    //returns the total cost of the food
    return total;
}//end of price function

//this function allows us to generate a random message
void randomNum()
{
    
    std::srand(static_cast<unsigned int>(time(nullptr)));
    //allows us to generate between the range
    int randNum = (std::rand() % 3) + 1;
    //allows us to print a random message
    switch (randNum)
    {
        case 1:
            std::cout << "Have a nice day!" << std::endl;
            break;

        case 2:
            std::cout << "Thank you for visiting!" << std::endl;
            break;

        case 3:
            std::cout << "Come again soon!" << std::endl;
            break;
    }
}

//this is the main function where you can execute 
int main()
{
    float total = 0;//stores the value of the total

    menu();//calls the menu function

    total = price(total);//calculates the total price by calling the price function

    std::cout << "Your total is: $" << total << std::endl;//prints the total

    randomNum();//calls the random function

    return 0;
}//end of main function
//Here is the 3 running commands
//cd /workspaces/Week2_Day1_P/Week_2_Day_3
//ls
//g++ restaurent_menu.cpp -o program && ./program
 