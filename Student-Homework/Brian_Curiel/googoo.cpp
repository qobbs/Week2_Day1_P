//g++ googoo.cpp -o program && ./program
#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <cstdlib>
//This is our main function
using namespace std;

void greet() {
    std::cout << "1. Chud Burger: 8$\n2. Fries with a side of no shower: 5$\n3. Gamer Grease: 40$\n4. Salad: 7$" << std::endl;

}
int main() {
    
    std::cout << "Welcome to Brians Chuderia, What will be your order (press 0 to view menu)" << std::endl;
    vector<int> total; // create a vector to store the numbers
    std::string choice;
    bool repeat = true; //to exit loop or not
    std::cin >> choice;
    while (repeat) {
        greet();
        std::cin >> choice;
        while (choice != "0" && choice != "1" && choice != "2" && choice != "3" && choice != "4" && choice != "5") {
            std::cout << "Invalid input, please try again: " << std::endl;
            greet();
            std::cin >> choice;
        }
        int choiceInt = std::stoi(choice); // convert string to int
        switch (choiceInt) {
            case 0:
                greet();
                break;
            case 1:
                std::cout << "You have ordered Chud Burger, anything else? (Enter 5 to checkout)" << std::endl;
                total.push_back(8); // add the number to the vector
                break;
            case 2:
                std::cout << "You have ordered Fries with a side of no shower, anything else? (Enter 5 to checkout)" << std::endl;
                total.push_back(5);
                break;
            case 3:
                std::cout << "You have ordered Gamer Grease, anything else? (Enter 5 to checkout)" << std::endl;
                total.push_back(40);
                break;
            case 4:
                std::cout << "You have ordered Salad, anything else? (Enter 5 to checkout)" << std::endl;
                total.push_back(7);
                break;
            case 5:
                std::cout << "This will be you total:" << std::endl;
                repeat = false;// exit loop
                break;
            default:
                std::cout << "Stop being a chud, pick something." << std::endl;
                break;
        } // end of switvh
    }// end of loop
    int totalsum = 0;
    for (int i = 0; i < total.size(); i++) {
        //std::cout << total[i] << "$" << std::endl;
        totalsum += total[i]; // add the current number to the total sum

    }
    std::cout << totalsum << "$" << std::endl;
    std::srand(static_cast<unsigned int>(std::time(nullptr))); // seed the random number generator

    int randNum = (std::rand() % 3) + 1;
    switch(randNum){
        case 1:
            std::cout << "Have a chud day" << std::endl;
            break;
        case 2:
            std::cout << "Stay stinky broh" << std::endl;
            break;
        case 3:
            std::cout << "You play league huh" << std::endl;
            break;
        case 4:
            std::cout << "ew" << std::endl;
            break;

    }
    return 0;
}