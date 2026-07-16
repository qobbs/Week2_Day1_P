//g++ restaurant.cpp -o run && ./run
#include <iostream>
#include <cstdlib> 
#include <ctime> 

// Displays the restaurant menu
void displayMenu(){
    std::cout << "Welcome to my restaurant!" << std::endl;
    std::cout << "Choose something to order:\n" << std::endl;
    std::cout << "A. drink ($3.50)\n" << std::endl;
    std::cout << "B. fries ($8.99)\n" << std::endl;
    std::cout << "C. burger ($6.25)\n" << std::endl;
}
int getValidChoice(){    //stores users menu selection
    char selection; 
    
    std::cout << "Invalid choice. Please enter a letter from A - C: ";
    std::cin >> selection;

    //keeps asking until user imputs a valid letter
    while (selection != 'A' && selection != 'B' && selection != 'C'){
        std::cout << "Try again (A-C): ";
        std::cin >> selection;
    }
    
    return selection;
} //end of getValidChoice function

float takeOrder(){  // ordering process and calculating the total
    float totalCost = 0;                
    bool ordering = true;             
    char selection;                    
    char answer;                        

    while (ordering){
        std::cout << "Enter the item number you would like: ";
        std::cin >> selection;

        if (selection != 'A' && selection != 'B' && selection != 'C'){
            selection = getValidChoice();
        }
        switch (selection){
            case 'A':
                std::cout << "drink added!" << std::endl;              
                totalCost += 3.50;
                break;                              
            case 'B':
                std::cout << "fries added!" << std::endl;
                totalCost += 8.99;
                break;
            case 'C':
                std::cout << "burger added!" << std::endl;
                totalCost += 6.25;
                break;
        }
        std::cout << "Would you like to order another item? (Y/N): ";
        std::cin >> answer;

        if (answer == 'N' || answer == 'n'){
            ordering = false;
        }
    }
    return totalCost;
}

int main(){ //main function
    srand(time(0));     //seed the random number generator, gives the number generator a different starting point
    displayMenu();  

    //calls the takeOrder function and stores the returned total in the variable total  
    float total = takeOrder();

    std::cout << "\nYour total is $" << total << std::endl;

    int randomMessage = rand() % 3;
    
    switch (randomMessage){
        case 0:
            std::cout << "have a nice day" << std::endl;
            break;
        case 1:
            std::cout << "see you soon" << std::endl;
            break;
        case 2:
            std::cout << "come again" << std::endl;
            break;
    }
    return 0;
}