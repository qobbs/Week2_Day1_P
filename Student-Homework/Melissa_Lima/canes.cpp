//g++ canes.cpp -o program && ./program

// It will be a simulator of a Raising Cane's order

#include <iostream>

void menu_greeting(){
    std::cout << "Welcome to Raising Cane's!!! \nWhat option on our menu would you like for today?" << std::endl;
    std::cout << "1.The Caniac Combo - $16.59 \n2.The Box Combo - $11.69 \n3.The Sandwich Combo - $10.49 \n4.The Kid Combo - $6.79" << std::endl;
//Above is the function that include the greeting and the menu showed to the client.
}

std::string not_option(){ // This function will make the user to put a valid option or it will shows that it is not valid.
    std::string option;

    std::cout << "This is not in the menu. Please choose a real item!" << std::endl;
    std::cin >> option; // this will show after the user put a wrong input

    while(option !="1" && option != "2" && option !="3" && option != "4"){
        std::cout << "Stop being annoying, choose a valid number!!!" << std::endl;
        std::cin >> option; // If the user insist in put invalid input it will show up.
    }
    return option;
}
    


float price(){ 

    float total = 0; 
    bool finish = false; 
    std::string option; 
    char Y_N; 

    while(!finish){ // if finish is true so it will end the loop
        
        std::cout << "Please tell me what number in the menu you want:  " << std::endl;
        std::cin >> option;

        if (option != "1" && option != "2" && option != "3" && option != "4"){
            option = not_option(); //if not choose one of the option the function done previouly will activate
        }

        if (option == "1"){
            std::cout << "Ohh the Caniac it is a lot chicken, are you sure?" << std::endl;
            total += 16.59; //if choose number one this out put above will show to the user
            //it will add the price of it to the total, and it works for all other options
        }

        if (option == "2"){
            std::cout << "The Box Combo is a perfect choice, Delicious!!!" << std::endl;
            total += 11.69;
        }

        if (option == "3"){
            std::cout << "The Sandwich Combo yummy, it is sooo good!" << std::endl;
            total += 10.49;
        }
        if (option == "4"){
            std::cout << "The Kid Combo, perfect for your little one!" << std::endl;
            total += 6.79;
        }

        std::cout << "Do you want something else? (Y/N) " << std::endl;
        std::cin >> Y_N; // It will ask if the user wants to continue 

        if (Y_N == 'N' || Y_N == 'n'){
            finish = true; // if the user choose to not continue so the finish will be true, ending the loop.
        }
    } //end of while loop

    return total;
} //end of the float function

int main(){ // Here start the main function


    menu_greeting(); //here will appear the first function that is in void because nothin will come from it

    float total = price(); // Here is the function that ivolves everything, the choices and invalid ones, the prices and total also.

    std::cout << "The total for you is: $" << total << std::endl; // shows the total spend by the user
    std::cout << "Have a wonderful day!!!" << std::endl; // last message for the user

    return 0;
} //end of the main function