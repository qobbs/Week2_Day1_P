/*
    @dayFourP.cpp, this file will will take a users order and return a 'reciet' at the end
    @Raquel Beas
*/

#include <iostream> 
#include <vector>
#include <string> 
#include <random>

using namespace std; 

// This function utalizes a random number feature to extract a random goodbye messege
void goodbye(){
    
    vector <string> exit_messege = {"come again!", "Thank you!","Have a great day!"};
    
    //lines 19 - 22 is our random number generator
    random_device rd;
    mt19937 gen(rd()); 
    
    uniform_int_distribution<int> distrib(0,2);
    
    // uses previous few lines of code to set random_int as a random integer
    int random_num = distrib(gen);

    cout << "  " << exit_messege[random_num] << endl;

}

//This function will take the users menu choice and will check to make sure a valid choice is given.
int menu_selection(int menu_choice){

    cout << "please enter an item" << endl;
    cin >> menu_choice;

    if (cin.fail()){
        cin.clear();
        cin.ignore(10000,'\n');

        cout << "please eneter a valid input" << endl;
        cin >> menu_choice;
    }

    //This loop makes sure that a valid menu item is givin
    while (menu_choice != 1 && menu_choice != 2 && menu_choice != 3 && menu_choice != 4){
        cout << "Not on menu please enter a valid choice: ";
        cin >> menu_choice;
    }
    
    return menu_choice;
}

// This function will ask the user if they would like to order more items
char usr_input(char usr_choice){

    cout << "would you like to order more items (y/n)" << endl;
    cin >> usr_choice;

    //This loop makes sure the user is giving valid input to contue or stop
    while (usr_choice != 'Y' && usr_choice != 'N' && usr_choice != 'y' && usr_choice != 'n'){
     
     cout << "Invalid input please enter a valid choice" << endl;
     cin >> usr_choice;

    }

    return usr_choice;
}

//This function will ask the user if they would lie to start an order
char start_input(char usr_choice){

    cout << "would you like start an order (y/n)" << endl;
    cin >> usr_choice;

    //This loop makes sure the user is giving valid input to start or not star an order
    while (usr_choice != 'Y' && usr_choice != 'N' && usr_choice != 'y' && usr_choice != 'n'){
     
     cout << "Invalid input please enter a valid choice" << endl;
     cin >> usr_choice;

    }

    return usr_choice;
}

//This function is a simple greeting that also prints our menu
void greeting(){
    cout << "Welcome to chico resturant \nhere is the menu \n1.) 2 tacos -$5 \n2.) burger + fries -$7 \n3.) 2 slices of pizza -$6 \n4.) soft drink -$2" <<endl;
}

// This is the main function
int main(){
    
    // variables
    int price = 0;
    int menu_choice;
    char usr_choice;
    vector <string> order;

    greeting(); // prints out a greeting and menu

    
    usr_choice = start_input(usr_choice);
    
    // This loop ensures as long as the user can add items to their order as long they select "y" and "Y"
    // the ordered items and price are also updated in this loop
    while (usr_choice == 'Y' || usr_choice == 'y'){
      menu_choice = menu_selection(menu_choice); // asks the user for a menu item
      usr_choice = usr_input(usr_choice); // asks the user if they want to add more items
        
      // This switch updates the order and price based on the item the user selected
      switch(menu_choice){
        case 1:
            price += 5;
            order.push_back("2 tacos -$5");
            break;
            

        case 2:
            price += 7;
            order.push_back("burger + fries -$7 ");
            break;
            

        case 3:
           price += 6; 
           order.push_back("2 slices of pizza -$6");
           break;
           

        case 4:
            price += 2; 
            order.push_back("soft drink -$2");
            break;

        }
    

    }
   
    //lines 136-141 print out the "reciet"
    cout << "\nyour order: " << endl;
    //This for loop prints out all the items the user
    for (int i = 0; i < order.size(); i++){
        cout <<  "  " << order[i] << endl;
    }
    cout << "\n  total $" << price << endl;
    goodbye(); //prints out a random goodbye messege
    cout << "\n";

    return 0;
}