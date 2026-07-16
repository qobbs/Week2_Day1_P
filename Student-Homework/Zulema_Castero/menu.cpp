//g++ menu.cpp -o yee ./yee
// ./yee

#include <iostream>
#include <string> 

char start_choice(char order_choice){
    std::cout << "\nWould you like to start an order (y/n)?" << std::endl;
    std::cin >> order_choice;

    while (order_choice != 'Y' && order_choice != 'y' && order_choice != 'N' && order_choice != 'n'){
       std::cout << "Invaild input. Plz enter something else" << std::endl;
        std::cin >> order_choice;
    }
    return order_choice;
}
char order_(char order_choice){
    std::cout << "Would you like to continue (y/n)?" << std::endl;
    std::cin >> order_choice;


    while (order_choice != 'Y' && order_choice != 'y' && order_choice != 'N' && order_choice != 'n'){
       std::cout << "Invaild input. Plz enter something else" << std::endl;
        std::cin >> order_choice;
    }
    return order_choice;
   
}
std::string getchoice(std::string choice){
    std::cout << "What would you like? " << std::endl;
    std::cin >> choice;

   

   while (choice != "1" && choice != "2" && choice != "3"){
       std::cout << "Invaild menu item. Plz enter something else" << std::endl;
       std :: cin >> choice;
    }

    return choice;
    
}
void menu(){


    std::cout << "Welcome! Here's our menu!" << std::endl;
    std::cout << "1. Stuffed Potato $5.99 \n2. Tacos $6.99 \n3. Cheesecake $7.99 ";
}

// this will take usr input and add it to their total
int main(){
    float total = 0;
    std::string choice;
    char order_choice;

    menu();
    order_choice = start_choice(order_choice);

    while (order_choice == 'y' || order_choice == 'Y'){

        choice = getchoice(choice);

        order_choice = order_(order_choice);

        if(choice == "1"){
           total += 5.99;
        }
        else if(choice != "2"){
            total +=  6.99;
        }
        else if (choice == "3"){
            total += 7.99;
        }
      
    }

    if (order_choice == 'N' || order_choice == 'n'){
        
        std::cout << "Your total is: $" << total << std::endl;
    
    }

    return 0;
}
