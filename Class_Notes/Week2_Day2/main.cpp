//today, we will go over switches and functions

#include <iostream>

int main(){

    //variables
    int item = 0;

    std::cout << "\nWelcome to In N' Out! \nWhat would you like?\n" << std::endl;
    std::cout << "1. Burger \n2. Double Double \n3. Animal Style Fries \n4. Neapolitan Shake" << std::endl;

    std::cin >> item;

    //checking for invalid input
    while (item > 4 || item < 1){
        std::cout << "Not on the menu, please try again" << std::endl;
        std::cin >> item;//reprompting the user
    }//end of while

    switch (item){
        case 1:
            std::cout << "You picked the burger! Yummy" << std::endl;
            break;
        case 2:
            std::cout << "You picked the D.D.! Double yummy" << std::endl;
            break;
        case 3:
            std::cout << "You picked Animal Fries! A good choice." << std::endl;
            break;
        case 4:
            std::cout << "You picked an abomination... weirdo" << std::endl;
            break;
    }//end of switch

    bool rating;

    std::cout << "Did I do a good job?: " << std::endl;
    std::cin >> rating;

    switch (rating){
        case true:
        std::cout << "I'm glad I did such an amazing job!";
        break;
        case false:
        std::cout << "Uhhh.. please don't tell my boss";
        break;
        }//end of switch

    return 0;
}//end of main
