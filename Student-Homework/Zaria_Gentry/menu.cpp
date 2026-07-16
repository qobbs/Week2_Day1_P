//g++ class_0708.cpp -o program && ./program

// I will create a restaurant simulation that asks the user if they want menu items until they are done

#include <iostream>



void menu(){
    std::cout << "\n\033[34mWelcome to Zaria's diner!!\033[0m\nHere is the menu:\n\n1. Rice and Chicken ($13.95)\n2. Custom Burger and Fries ($14.50)\n3. Fruit Salad ($7)\n4. Strawberry Cheesecake ($9.50)\n5. Turkey Sandwich ($6.50)" << std::endl;

}//end of menu function

int checkIn(){
    int choice;
    std::cout << "\n\033[34mWhat would you like to order? (Please put one number):\033[0m ";  
    std::cin >> choice;

    while(std::cin.fail() || choice > 5 || choice < 1){ //cin.fail is a flag that checks to see if the variable type is the same as the user input
        std::cout << "Please Enter a valid menu #" << std::endl;
        std::cin.clear(); //resets the alarm for cin fail check
        std::cin.ignore(999999, '\n');
        std::cin >> choice;
    }
    return choice;
}
//this function will take user input
//corresponds user choice with a price and add it to their total
float price(float total = 0){
    bool done = false;

    int choice;
    char yN;
    while (done == false){

    choice = checkIn();
    // std::cout << choice << std::endl;
    switch(choice){

        case 1:
            std::cout << "You have selected the Rice and Chicken." << std::endl;
            total = total + 13.95;

            break;
        case 2:
            std::cout << "You have selected the Custom Burger and Fries." << std::endl;
            total = total + 14.50;

            break;
        case 3:
            std::cout << "You have select the Fruit Salad." << std::endl;
            total = total + 7;

            break;
        case 4:
        std::cout << "You have selected the Strawberry Cheesecake." << std::endl;
        total = total + 9.50;

             break;
        case 5:
        std::cout << "You have selected the Turkey Sandwich." << std::endl;
        total = total + 6.50;
        break;
         }//end of switch
         
std::cout << "Anything else? (Y/N)" << std::endl;
std::cin >> yN;
 
if (yN == 'N'){

    done = true;
}//end of if

else if(yN == 'Y'){

done = false;
}//end of else if

}//end of while loop
    return total; //
}//end of float



int main(){
    menu();
    float tot = price();
    std::cout << "$" << tot << std::endl;

return 0;
}