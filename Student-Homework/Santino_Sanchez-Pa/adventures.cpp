//I will be making a adventure going to 2 different places with places to go within

//g++ main.cpp -o program && ./program

#include <iostream>

int main() {

    char choice;

    std::cout << "Welcome and get ready for a crazy adventure!" << std::endl;

    std::cout << "Where would you like to go?" << std::endl;

    std::cout << "A. New Zealand\nB. Italy" << std::endl;

    std::cin >> choice;

    if (choice == 'A') {

        std::cout << "Okay..." << std::endl;

        std::cout << "Where would you like to go in New Zealand?\n";
        
        std::cout << "A. Queenstown\nB. Mount Cook National Park" << std::endl;


        std::cin >> choice;

       
        if (choice == 'A') {

            std::cout << "You must really the scenery!" << std::endl;

            std::cout << "What would you like to do?\n";
            
            std::cout << "A. Go bungee jumping\n";
            
            std::cout << "B. Take a boat tour" << std::endl;

            std::cin >> choice;

            if (choice == 'A') {
                std::cout << "You fell to your death!" << std::endl;
            } //end of if choice A
            else if (choice == 'B') {
                std::cout << "Enjoy the beautiful boat tour!" << std::endl;
            }//end of else if choice B

        } //end of if choices for New Zealand

        else if (choice == 'B') {

            std::cout << "You must love the nature of National Parks!" << std::endl;

            std::cout << "What would you like to do?\n";
            std::cout << "A. Go hiking\n";
            std::cout << "B. Camp overnight" << std::endl;

            std::cin >> choice;

            if (choice == 'A') {
                std::cout << "You got mauled to death by a mountain lion!" << std::endl;
            } //end of if for going to hiking
            else if (choice == 'B') {
                std::cout << "Have fun camping under the stars!" << std::endl;
            } //end of else if for camping overnight

        } //end of else if choice B for New zealand 

    }

    else if (choice == 'B') {

        std::cout << "Excellent choice!" << std::endl;

        std::cout << "Where would you like to go in Italy?\n";
        
        std::cout << "A. Rome\nB. Venice" << std::endl;

        std::cin >> choice;

        if (choice == 'A') {

            std::cout << "You must enjoy history!" << std::endl;

            std::cout << "What would you like to do?\n";
            
            std::cout << "A. Visit the Colosseum\n";
           
            std::cout << "B. Throw a coin in the Trevi Fountain" << std::endl;

            std::cin >> choice;

            if (choice == 'A') {
                std::cout << "Enjoy exploring ancient Rome!" << std::endl;
            }//end of if choice to visit colossuem
            else if (choice == 'B') {
                std::cout << "Your wish was a curse and you spent your days haunted!" << std::endl;
            }//end of if choice to make a wish

        }//end of if statement for A

        else if (choice == 'B') {

            std::cout << "You must love beautiful canals!" << std::endl;

            std::cout << "What would you like to do?\n";
            
            std::cout << "A. Ride a gondola\n";
            
            std::cout << "B. Visit St. Mark's Square" << std::endl;

            std::cin >> choice;

            if (choice == 'A') {
                std::cout << "You fell out the boat and drown'd!" << std::endl;
            }//end of if statement for choosing the the ride
            else if (choice == 'B') {
                std::cout << "Have a wonderful time at St. Mark's Square!" << std::endl;
            }//end of else if statement for visiting St Mark's Square

        }//end of else if statement for choice B

    }//end of else if statement for italy

    return 0;
}//end of main statement
