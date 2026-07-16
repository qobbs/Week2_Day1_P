#include <iostream>
// Saying whats on the menu and introduction
void menu() {
     std::cout << "Welcome to Tacobell! \n What would you like?\n" << std::endl;
    std::cout << "A. Hard taco ($5.00) \nB. Soft shell taco ($4.00) \nC. Nacho fries ($3.00) \nD. strawberry freeze ($2.00)" << std:: endl;
}
// While loop to loop for wrong inputs
void wrongInput(char &item) {
    while(item == 'A' && item == 'B' && item == 'C' && item == 'D') { 
         std::cout << "not on menu try again bum" << std::endl;
         std::cin >> item;
     }

     


}
// The code that takes usrinput and turns it into an order
void ordering(float &total)
{


    char item;
    bool ordering = true;
    char answer;



     
 while (ordering){
    std::cout << "\nEnter choice: " <<std::endl;
    std::cin >> item;

 wrongInput(item);

    

//switch statement to decide between the options
    switch (item) {
             case 'A':
         std::cout << "You picked the Hard Taco! Yummy" << std::endl;
         total += 5.00;
             break;
             case 'B':
         std::cout << "your picked the Soft schell taco! Damn" << std::endl;
         total += 4.00;
             break;
             case 'C':
         std::cout << "you picked Nacho cheese fries! They Amazing!! " << std::endl;
         total += 3.00;
             break;

             case 'D':
         std::cout << "It's pretty sweet " << std::endl;
         total += 2.00;
             break;
             default:
            std::cout << "Thats not on the menu try again" << std::endl;
            break;
            //  default:
            //  std::cout << "thats not on the menu bro cha cho try again" << std::endl;
            //  break;
            
         }

         
         
         
         std::cout << " Would you like to order again?(Y or N) " << std::endl;
         std::cin >> answer;

         while (answer != 'Y' && answer != 'N'){

         std::cin >> answer; }
         if(answer == 'N') {
            ordering = false;
         }

        }         
  }
                    




int main(){
//variables
    float total = 0.0;
   
    
        menu();

        ordering(total);

        void wrongInput(int &item);

        std::cout << "your total is $" << total <<std::endl;
        std::cout << "Get lost scum! "  << std::endl;
   

    //  std::cin >> item;

    //  while(item > 4 || item < 1) {
    //      std::cout << "not on menu try again bum" << std::endl;
    //      std::cin >> item;
    //  }
     



    //     while(item == 4 ) {
    //      std::cout << "Would you like anymore? " << std::endl;
    //      std::cin >> answer; }

    //     while(item == 2 ) {
    //      std::cout << "Would you like anymore? " << std::endl;
    //      std::cin >> answer; }

    //         while(item == 3) {
    //      std::cout << "Would you like anymore? " << std::endl;
    //      std::cin >> answer; }
    //      if (answer == 'Y') { 
    //         std::cin >> answer;
    //      }

    //      switch (item) {
    //          case 1:
    //      std::cout << "You picked the Hard Taco! Yummy" << std::endl;
    //      total += 5.00;
    //          break;
    //          case 2:
    //      std::cout << "your picked the Soft schell taco! Damn" << std::endl;
    //      total += 4.00;
    //          break;
    //          case 3:
    //      std::cout << "you picked Nacho cheese fries! They Amazing!! " << std::endl;
    //      total += 3.00;
    //          break;

    //          case 4:
    //      std::cout << "It's pretty sweet " << std::endl;
    //      total += 2.00;
    //          break;
            
    //      }

         

    //      if( answer == yes) { 
    //         std::cin >> answer;


    //      }

      





    return 0;
}