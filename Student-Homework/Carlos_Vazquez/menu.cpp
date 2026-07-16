//g++ restarauntSim.cpp -o restarauntSim && ./restarauntSim
//I'm making a fast food simulator
#include <iostream>

//Greet the user
void greet(){
    std::cout << "Welcome to Good Burger, Home of the good burger!" << std::endl;
}

//menu options
void menu(){
    std::cout << "What would you like to order?" << std::endl;
    std::cout << "A. Ham Burger ($5.99)\nB. Cheese Burger ($6.99)\nC. Double Cheese Burger ($7.99)\nD. Double Bacon Cheese Burger ($8.99)\nE. Fountain Drink ($1.99)\nF. Fries ($2.99)\nG. Chilli Fries ($4.99)"<< std::endl;
}

//when user inputs an invalid option they get trapped here until they lock in
std::string incorrectInput(){ 
    std::string choice;
    std::cout << "Bro lock in. Order something off the menu." << std::endl;
    std::cin >> choice;

    //User is forced into this loop if they misbehave
    while (choice != "a" && choice != "A" && choice != "b" && choice != "B" && choice != "c" && choice != "C" && choice != "d" && choice != "D" && choice != "e" && choice != "E" && choice != "f" && choice != "F" && choice != "g" && choice != "G") {
        std::cout << "Bro lock in. you still gotta order something off the menu." << std::endl;
        std::cin >> choice;
    }
    return choice;
}

//calculate the price of the user's order
float price(){    
    float total = 0.0;
    std::string choice;
    char YN;
    bool finished = false;

    //when user is still ordering
    while (!finished) {
       std::cin >> choice;

       //if user inputs invalid option, call incorrectInput() function
        if (choice != "a" && choice != "A" && choice != "b" && choice != "B" && choice != "c" && choice != "C" && choice != "d" && choice != "D" && choice != "e" && choice != "E" && choice != "f" && choice != "F" && choice != "g" && choice != "G"){
            choice = incorrectInput();
        }

        // after the user inputs a valid option, add the price to the total. Then ask if they want to order more
        if(choice == "a"|| choice == "A"){
            std::cout << "basic ahh burger" << std::endl;
            total = total + 5.99;

        }else if(choice == "b"|| choice == "B"){
            std::cout << "basic ahh burger with cheese" << std::endl;
            total = total + 6.99;

        }else if(choice == "c" || choice == "C"){
            std::cout << "double cheese burger, now we're getting somewhere!" << std::endl;
            total = total + 7.99;

        }else if(choice == "d" || choice == "D"){
            std::cout << "double bacon cheese burger, my favorite!" << std::endl;
            total = total + 8.99;

        }else if(choice == "e" || choice == "E"){
            std::cout << "fountain drink stay hydrated!" << std::endl;
            total = total + 1.99;

        }else if(choice == "f" || choice == "F"){
            std::cout << "basic ahh fries" << std::endl;
            total = total + 2.99;
       
        }else if(choice == "g" || choice == "G"){
            std::cout << "chilli fries, good choice!" << std::endl;
            total = total + 4.99;
        }

    

        // ask if the user wants to order anything else
        std::cout << "Would you like to order anything else? (Y/N)" << std::endl;
        std::cin >> YN;
        if (YN == 'N' || YN == 'n') {
            finished = true;
        }
        //display menu again if user wants to order more
        else if (YN == 'Y' || YN == 'y') {
            menu();
        }
    }
    

    return total;
}


int main() {
    greet();
    menu();
    float total = price();
    //if user spends more than $15, they'll get insulted
    if(total > 15.0){
        std::cout << "Holy fatass!" << std::endl;
    }
    std::cout << "Your total is: $" << total << std::endl;
    
    return 0;
}