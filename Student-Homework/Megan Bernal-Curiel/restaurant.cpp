//g++ restaurant.cpp -o program && ./program

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

    // Functions 
    void showMenu();
    void placeOrder();
    void viewOrder();
    void calculateBill();
    void clearOrder();
    void discountGame();

    // Menu data
    string menuItems[5] = {"Spring Rolls", "Burger", "Fries", "Soda", "Ice Cream"};
    double menuPrices[5] = {5.99, 9.99, 3.49, 1.99, 2.99}; //double is more precise than float, so I used double for prices

    // order data 
// orderItems and orderSizes arrays to store the items and their sizes
    // orderCount to keep track of the number of items ordered
    // totalBill to store the total bill amount
    // discountEarned to track if the user has earned a discount through game 
    string orderItems[10];
    int orderSizes[10];
    int orderCount = 0;
    double totalBill = 0.0;
    bool discountEarned = false;
//srand(time(0) is used to seed rand num generator so that random numbers are different each time
    int main() {
        srand(time(0));
        
        int choice;
        bool running = true;
        cout << "\nWelcome to my restaurant! Please choose an option!\n";

        while (running) {
            
            cout << "\n===== RESTAURANT SYSTEM =====\n";
            cout << "1. View Menu\n";
            cout << "2. Place Order\n";
            cout << "3. View Order\n";
            cout << "4. Calculate Bill\n";
            cout << "5. Clear Order\n";
            cout << "6. Exit\n";
            cout << "==============================\n";
            cout << "Enter your choice (1-6): ";
            cin >> choice;

            
// had to ask for help on input validation, but was fixed
            while (choice < 1 || choice > 6 || cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid! Please enter a number 1-6: ";
                cin >> choice;
            }

            switch (choice) {//switch statement for user choice 
                case 1:
                    showMenu();
                    break;
                case 2:
                    placeOrder();
                    break;
                case 3:
                    viewOrder();
                    break;
                case 4:
                    calculateBill();
                    break;
                case 5:
                    clearOrder();
                    break;
                case 6:
                    cout << "Thank you! Goodbye!\n";
                    running = false;
                    break;
            }
        }
        return 0;
    }

    void showMenu() {//loop through items and show user 
        cout << "\n===== MENU =====\n";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << menuItems[i] << " - $" << menuPrices[i] << endl;
        }
        cout << "================\n";
    }

    void placeOrder() {
        if (orderCount >= 10) {
            cout << "! Order limit reached. Our food ain't that good chill :(.\n";
            return;
        }

        int itemChoice, sizeChoice;
        
        cout << "\nEnter the item number (1-5) to order: ";
        cin >> itemChoice;

        while (itemChoice < 1 || itemChoice > 5 || cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid! Please enter a number 1-5: ";
            cin >> itemChoice;
        }

        cout << "Enter the size (1 for Small, 2 for Medium, 3 for Large): ";
        cin >> sizeChoice;

        while (sizeChoice < 1 || sizeChoice > 3 || cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid! Please enter a number 1-3: ";
            cin >> sizeChoice;
        }

        orderItems[orderCount] = menuItems[itemChoice - 1];
        orderSizes[orderCount] = sizeChoice;
        orderCount++;
        
        cout << "Order placed successfully!\n";
        
        if (!discountEarned) {
            char play;
            cout << "\nWould you like to play the discount game? (y/n): ";
            cin >> play;
            
            if (play == 'y' || play == 'Y') {
                discountGame();
            }
        }
    }

    void discountGame() {//game because i did not understand it was supposed to be dialogue.. 
        cout << "\n===== DISCOUNT GAME =====\n";
        cout << "Guess a number between 1 and 10!\n";
        cout << "If you guess correctly, you get 10% off your total bill!\n";
        
        int secretNumber = (rand() % 10) + 1;
        int guess;
        int attempts = 0;
        bool guessedCorrectly = false;
        
        while (attempts < 3) {
            cout << "Attempt " << (attempts + 1) << "/3 - Enter your guess: ";
            cin >> guess;
            
            while (guess < 1 || guess > 10 || cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << " Please enter a number 1-10: ";
                cin >> guess;
            }
            
            if (guess == secretNumber) {
                cout << "\n CONGRATULATIONS! You guessed it right! I guess you deserve it... \n";
                cout << "You earned a 10% discount on your total bill!\n";
                discountEarned = true;
                guessedCorrectly = true;
                break;
            } else if (guess < secretNumber) {
                cout << "Too low! Try again.\n";
            } else {
                cout << "Too high! Try again.\n";
            }
            
            attempts++;
        }
        
        if (!guessedCorrectly) {
            cout << "\nSorry! The number was " << secretNumber << ".\n";
            cout << "Better luck next time loser! No discount this time, pay up.\n";
        }
        cout << "===========================\n";
    }

    void viewOrder() {
        if (orderCount == 0) {
            cout << "\nNo orders placed yet.\n";
            return;
        }

        cout << "\n===== CURRENT ORDER =====\n";
        for (int i = 0; i < orderCount; i++) {
            string sizeText;
            if (orderSizes[i] == 1) {
                sizeText = "Small";
            } else if (orderSizes[i] == 2) {
                sizeText = "Medium";
            } else {
                sizeText = "Large";
            }
            
            cout << i + 1 << ". " << orderItems[i] << " (" << sizeText << ")\n";
        }
        cout << "==========================\n";
    }

    void calculateBill() {
        if (orderCount == 0) {
            cout << "\nNo order to bill. Please place an order first.\n";
            return;
        }

        viewOrder();

        double total = 0.0;
        double sizeMultiplier[4] = {0, 1.0, 1.5, 2.0};

        for (int i = 0; i < orderCount; i++) {
            double itemPrice = 0;
            for (int j = 0; j < 5; j++) {
                if (orderItems[i] == menuItems[j]) {
                    itemPrice = menuPrices[j];
                    break;
                }
            }
            total += itemPrice * sizeMultiplier[orderSizes[i]];
        }

        double tax = total * 0.10;
        double finalTotal = total + tax;
        
        if (discountEarned) {
            double discount = finalTotal * 0.10;
            finalTotal = finalTotal - discount;
            totalBill = finalTotal;
            
            cout << "\n===== BILL (WITH DISCOUNT!) =====\n";
            cout << "Subtotal: $" << total << endl;
            cout << "Tax (10%): $" << tax << endl;
            cout << "Discount (10% OFF!): -$" << discount << endl;
            cout << "----------------\n";
            cout << "TOTAL AFTER DISCOUNT: $" << finalTotal << endl;
            cout << "================================\n";
        } else {
            totalBill = finalTotal;
            cout << "\n===== BILL =====\n";
            cout << "Subtotal: $" << total << endl;
            cout << "Tax (10%): $" << tax << endl;
            cout << "----------------\n";
            cout << "TOTAL: $" << finalTotal << endl;
            cout << "================\n";
        }
    }

    void clearOrder() {
        orderCount = 0;
        totalBill = 0.0;
        discountEarned = false;
        cout << "\nOrder cleared successfully!\n";
    }