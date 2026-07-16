// This is a fast-food restaurant simulator.

// This library is like the book of knowledge for the program
#include <iostream>
// This library lets the program use strings.
#include <string>
// This library lets the program check characters, like digits.
#include <cctype>
// This library helps with input limits and other input handling.
#include <limits>

// This stores the user's menu choice.
std::string item;

// This section shows the menu and checks that the user picked a valid option.
void menu() {
    std::cout << "Welcome to McDonald's!\nWhat can I get for you today?" << std::endl;
    std::cout << "1. Big Mac (8.95)\n2. 4 Piece Chicken Tenders (7.99)\n3. Spicy Snack Wraps (3.99)\n4. 10 Piece Nuggets (5.99)" << std::endl;
    std::cin >> item;

    // Keep asking until the user enters a valid number from the menu.
    while (true) {
        // bool allDigits means "true" if the input is made only of digits.
        bool allDigits = !item.empty();
        // The for loop checks each character in the input one by one.
        for (char c : item) {
            // The if statement changes allDigits to false if any character is not a number.
            if (!std::isdigit(static_cast<unsigned char>(c))) {
                allDigits = false;
                break;
            }
        }

        // If the user doesn't put a number the program asks again.
        if (!allDigits) {
            std::cout << "That is not a valid menu item. Try again: ";
            std::cin >> item;
            continue;
        }

        int choice = std::stoi(item);
        // The if statement checks whether the number is outside the menu range, which is 1 to 4.
        if (choice < 1 || choice > 4) {
            std::cout << "NOT ON THE DANG MENU TRY AGAIN" << std::endl;
            std::cin >> item;
            continue;
        }
        break;
    }
}

// This section adds up the total cost
float price() {
    float total = 0;
    // bool done is used to control when the ordering loop should stop.
    bool done = false;
    char yn;

    // This loop keeps running until the user says they are done ordering.
    while (!done) {
        menu();

        int choice = std::stoi(item);
        if (choice == 1) {
            total += 8.95f;
        } else if (choice == 2) {
            total += 7.99f;
        } else if (choice == 3) {
            total += 3.99f;
        } else if (choice == 4) {
            total += 5.99f;
        }

        std::cout << "Anything else? (Y/N): ";
        std::cin >> yn;

        // The if statement stops the loop if the user enters N or n. Continues if y.
        if (yn == 'N' || yn == 'n') {
            done = true;
        }
    }
    return total;
}

// This is the main part of the program that starts everything.
int main() {
    
    float total = price();

    std::cout << "Your total is: $" << total << std::endl;

    return 0;
}
