//g++ hmwrk_0709.cpp -o program && ./program

#include <iostream>
#include <thread>
#include <chrono>
#include <string>

void typeWriter(const std::string& text, int delay)
{
    for (char c : text)
    {
        std::cout << c << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(delay));
    }

    std::cout << std::endl;
}//creates typewriter effect

int main(){
    int choice1; //this is that the user's input goes into if I want them to pick a number
    char choice11; //this is wqhat the users input goes into if I want them to pick a letter
    
    typeWriter("\n\n\033[34mWelcome to Power Quest!!\033[0m\n\nIn this game you will recieve a series of questions that will decide what your superpower will be.\n\n", 40); //welcome to the game and what the purpose is
     std::this_thread::sleep_for(std::chrono::seconds(3));//waits one second and then starts the next line
    typeWriter("Hello \033[33mtraveler\033[0m, you have stumbled opon an enemy fortress and have been captured.\nThey throw you into a dark cell, but while in there you see a tiny glimpse of something mysterious.\nYou walk towards it and see that it's a tablet.\nYou turn it on and it displays the following message: ",52); //user's backstory
    //  std::this_thread::sleep_for(std::chrono::seconds(6)); //ignore this Zaria
    typeWriter("\033[31m'I can give you a power that will help you escape or nothing at all. Choose wisely...'\033[0m\n\n", 50);
    std::this_thread::sleep_for(std::chrono::seconds(1));
    typeWriter("In order to begin you must chose 1 or 2: ", 50); //first choice top of the diagram)
    std::cin >> choice1;
//beginning for choice 1
    if(choice1 == 1){
        typeWriter("\nYou're walking on a path and it splits into 2 other paths. Which way do you go, left or right? (\033[31mL\033[0m/\033[31mR\033[0m): ", 40);
        std::cin >> choice11;
        if(choice11== 'R'){
                std::this_thread::sleep_for(std::chrono::seconds(1));
        typeWriter("\nThis path takes you to a bakery. How many cookies do you want, 1 or 3?:", 50);
        std::cin >> choice1;
            
            if(choice1==1){
                
                typeWriter("\n\033[32mCONGRATS!!\033[0m The tablet grants you the power of transportation. This allows you to transport yourself out of the cell and enemy fortress. YOU ARE FREE!\n\n", 50);
                }//end of bakery choice
            else if(choice1==3){
                typeWriter("\nDANG \033[33mBIG BACK\033[0m! The tablet will \033[31mnot\033[0m give you powers to escape. No more bigness for you because your captors will barely feed you.\n\n", 40);

            }//end of else for 3
    }//end of R if
    //other option
    if (choice11 == 'L'){
         std::this_thread::sleep_for(std::chrono::seconds(1));
         typeWriter("\nUh oh.. It looks like you have chosen a dangerous path.", 50);
        typeWriter("\nYou still have a chance to save yourself!! Choose 6 or 7:", 50);
        std::cin >> choice1;
        
    if (choice1 == 6){
        typeWriter("\n\033[32mCONGRATS!!\033[0m The tablet gives mind control as your power. This allows you to trick your enemies into letting you go free!!\n\n", 60);
    }//end of 6
    else if(choice1==7){
        typeWriter("\nWOMPWOMP!! The tablet has \033[31mnot\033[0m given you a power. Looks like you're staying in prison for good.\n\n", 60); }
    //end of 6 if
     }//end of L if
     }//end of if statement for choice 1 in the beginning

     //choice 2 from beginning options
     if(choice1 == 2){
        typeWriter("\nYou're in a room with a blue and a green button. Which one do you press (\033[34mB\033[0m/\033[32mG\033[0m): ", 60);
        std::cin >> choice11;
        if(choice11== 'B'){
                std::this_thread::sleep_for(std::chrono::seconds(1));
        typeWriter("\nCookies or Brownies (C/B):", 50);
        std::cin >> choice11;
            
            if(choice11=='B'){
                typeWriter("\n\033[32mCONGRATS!!\033[0m The tablet grants you the power of permeation. This allows you to phase through the cell walls and escape to freedom!\n\n", 60);
                }//end of bakery choice
            else if(choice11=='C'){
                typeWriter("\nI like cookies too but, \033[31mWRONG\033[0m! The tablet will \033[31mnot\033[0m give you powers to escape.\n\n", 50);

            }//end of else for 3
    }//end of R if
    //other option
    if (choice11 == 'G'){
         std::this_thread::sleep_for(std::chrono::seconds(1));
         typeWriter("\nDo you like math, yes or no (Y/N):", 50);
        //typeWriter("\nYou still have a chance to save yourself!! Choose 6 or 7:", 50);
        std::cin >> choice11;
        
    if (choice11 == 'Y'){
        typeWriter("\n\033[32mCONGRATS!!\033[0m The tablet gives you duplication as your power. This allows you to make enough duplicates of yourself to break the cell and escape (I lwk saw this in an Invincible episode).\n\n", 60);
    }//end of 6
    else if(choice11=='N'){
        typeWriter("\nYou chose a major that has a lot of math in it tho... For that, the tablet chosen to \033[31mnot\033[0m give you a power. Looks like you're staying in prison for good.\n\n", 60); }
    //end of 6 if
     }//end of L if
     }//end of if statement for choice 2 in the beginning

    return 0;
    }