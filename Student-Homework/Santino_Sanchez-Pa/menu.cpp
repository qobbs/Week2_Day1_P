//g++ main.cpp -o program && ./program

//this cpp is going to be a restaurant menu with items and valid inputs

#include <iostream>

void menu() {
    std::cout << "Welcome to Little Caesars Pizza! \nWhat may I get you?\n" << std::endl;

    std::cout << "You can choose between the following items\n" << std::endl;

    std::cout << "1. Hot & Ready ($10.28)\n" << std::endl;

    std::cout << "2. Crazy Bread ($6.87)\n" << std::endl;

    std::cout << "3. Deep Dish ($12.23)\n" << std::endl;

    std::cout << "4. Italian Breadsticks ($5.89)\n" << std::endl;

} // end menu function


int invalidChoice() {

    int choice;

    while (true) {

        std::cout << "That is not a valid item. Please try again: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number." << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }

        if (choice >= 1 && choice <= 4) {
            return choice;
        }

        std::cout << "Still not valid. Please try again (options 1 to 4)." << std::endl;
    }
}


float price() {

    float total = 0;

    bool done = false;

    int choice;

    char yN;

    while (!done) {

        std::cout << "Enter the number of the item you want: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number." << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            choice = invalidChoice();
        }

        if (choice < 1 || choice > 4) {
            choice = invalidChoice();
        }

        switch (choice) {
            case 1:
                std::cout << "Hot & Ready, Fast & delicious!" << std::endl;
                total += 10.28;
                break;

            case 2:
                std::cout << "Crazy Bread, so yummy!" << std::endl;
                total += 6.87;
                break;

            case 3:
                std::cout << "Deep Dish, the best option!" << std::endl;
                total += 12.23;
                break;

            case 4:
                std::cout << "Italian Breadsticks, best side!" << std::endl;
                total += 5.89;
                break;
        }

        std::cout << "Anything else? (Y/N): ";
        std::cin >> yN;

        if (yN == 'N' || yN == 'n') {
            done = true;
        }
    }

    return total;
}


int main() {

    menu();

    float total = price();

    std::cout << "Your total is: $" << total << std::endl;

    return 0;
} // end of main