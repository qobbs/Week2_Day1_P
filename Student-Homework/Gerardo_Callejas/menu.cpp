//This file will be used to practice functions, loops, and switches to make a restaraunt simulator

// 3 functions, 1 menu, user input loop, loop for invalid inputs, random sentence when giving price total
#include <iostream>
#include <cstdlib>
#include <ctime>

void menu() {

    std::cout << "Hello, welcome to Madison Bear Garden. \n";
    std::cout << "Our menu includes: \n1. The Great Bacon Burger ($15.99) \n2. The Thunder Humper ($15.49) ";
    std::cout << "\n3. The Singin' The Blues Burger ($15.99) \n4. The Curly Fries ($6.99) ";
    std::cout << "\n5. Done ordering, give me my total!\n";

} //End of 'void menu' func.

int order() {

    std::string orderNum = "";
    int itemPrice; // stored in cents to avoid float rounding issues

    std::cin >> orderNum;

    // Loop for invalid inputs - keeps asking until a valid choice (1-5) is entered
    while (orderNum != "1" && orderNum != "2" && orderNum != "3" && orderNum != "4" && orderNum != "5") {
        std::cout << "That's not on the menu, partner. Pick a number 1-5: ";
        std::cin >> orderNum;
    }

    if (orderNum == "1") {
        std::cout << "One Great Bacon Burger comin' up. \n";
        itemPrice = 1599;        
    }
    else if (orderNum == "2") {
        std::cout << "One Thunder Humper comin' up. \n";
        itemPrice = 1549;        
    }
    else if (orderNum == "3") {
        std::cout << "One Singin' The Blues Burger comin' up. \n";
        itemPrice = 1599;
    }
    else if (orderNum == "4") {
        std::cout << "One order of Curly Fries comin' up. \n";
        itemPrice = 699;        
    }
    else if (orderNum == "5") {
        itemPrice = 0;        
    }
    else {
        itemPrice = 0;
    }

    return itemPrice;

} //End of 'int order' func.

void randomSentence(int totalCents) {

    double total = totalCents / 100.0;

    int sentenceNum = rand() % 4;

    switch (sentenceNum) {

    case 0:
        std::cout << "Alright partner, that'll be $" << total << ". Come back real soon!\n";
        break;

    case 1:
        std::cout << "Y'all ring up a total of $" << total << ". Y'all have a nice day now!\n";
        break;

    case 2:
        std::cout << "That comes out to $" << total << ". Don't be a stranger!\n";
        break;

    case 3:
        std::cout << "Your total's $" << total << ". Get on outta here, ya hear!\n";
        break;

    default:
        std::cout << "Your total is $" << total << ".\n";
        break;
    }

} //End of 'void randomSentence' func.

int main() {

    srand(static_cast<unsigned int>(time(0)));

    int totalCents = 0;
    int currentItemPrice;

    menu();

    // User input loop - keeps taking orders until they choose 5 (done ordering)
    while (currentItemPrice != 0) {

        std::cout << "\nWhat'll it be? (Enter a number 1-5): ";
        currentItemPrice = order();

        if (currentItemPrice > 0) {
            totalCents += currentItemPrice;
        }

    }

    randomSentence(totalCents);

    return 0;

} //End of 'int main' func.