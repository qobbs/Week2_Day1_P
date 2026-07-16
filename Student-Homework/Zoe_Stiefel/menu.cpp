// g++ menufunction.cpp -o program && ./program

#include <iostream>
#include <random>


bool isinvalid(int item){ //first function, a bool true or false. If user picks an item over 3 or under 1, they must try again
  if (item > 3 || item< 1){
      std::cout << "That is not an option. Please try again. " << std::endl;
      std::cin.clear();
      std::cin.ignore(1000, '\n');
      return true;
    }
    return false; //if user gives valid input, bool doesn't run
   
}

void menu (){ //second function just to read out menu
  std::cout << " What would you like to order? " << std::endl;
  std::cout << "1.$16 spaghetti 2.$20 sushi 3.$30 steak " << std::endl;

}

void orderLoop (int &total){ //third function to cover order process + calculate total, had to include int and total in parentheses to have function within function
int item;
char answer = 'Y';

while (answer == 'Y'){ //if the user wants to order anything else, the menu restarts
  menu ();
  std::cin >> item;

  if (isinvalid(item)){ //checks if user entered invalid menu option. if they did, skips rest of loop to try again
    continue; //stops executing the code below it inside the while loop
  }

  switch(item) {
    case 1: std::cout << "Here's your spaghetti. " << std::endl;
    total += 16; //total declared in main
    break;
    case 2: std::cout << "Enjoy your sushi. " << std::endl;
    total += 20;
    break;
   case 3: std::cout << "Steak for your protein intake. " << std::endl;
   total += 30;
   break;
  }

  std::cout << "Would you like anything else? (Y/N) " << std::endl; //after user picks food, they're asked if they want more
  std::cin >> answer;
}
}
void playDiscountGame(int &total){ //4th function! after total stated, user gets a chance at discount
  std::cout << "Pick a lucky number between 1 and 5 for a chance at a discount! " << std::endl;
  int playerChoice; //variable for playerChoice which is an integer
  std::cin >> playerChoice;

  std::random_device rd; //gets a random seed from our hardware
  std::mt19937 gen(rd()); //initializes our standard engine with seed
  std::uniform_int_distribution<>distrib(1, 5); // defines our range (min and max)
  int luckyNumber = distrib(gen); //holds our randomly generated number

  std::cout << "The winning lucky number was: " << luckyNumber << std::endl;

  if (playerChoice == luckyNumber) {
    std::cout << "Match! You got a $5 discount! " << std::endl;
    total -= 5;
    if (total < 0) total = 0;
   else {
    std::cout << "No match this time! better luck next time! " << std::endl;
  
  }
}

}

int main() {
int totalBill = 0; //initalizes and sets bill to 0
  orderLoop(totalBill); //activate orderLoop and totalBill
  std::cout << "Your current total is: $" << totalBill << std::endl;

  if (totalBill > 0){
    playDiscountGame(totalBill);

    std::cout << "Your final total bill is: $" << totalBill << std::endl;
  } 
return 0;
}

