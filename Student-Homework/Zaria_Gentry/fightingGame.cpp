// g++ fightGameHw.cpp -o program && ./program
//This will be a game where the user and the enemy can take damage (using a random number generator) if attacked


#include <iostream>
#include <random>
#include <thread>
#include <chrono>
#include <string>



//void for typwriter
void typeWriter(const std::string& text, int delay)
{
    for (char c : text)
    {
        std::cout << c << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(delay));
    }

    std::cout << std::endl;
}//creates typewriter effect
//number generator
int numbaGen (){
    std::random_device rd; // gets random seed from our hardware
    std::mt19937 gen(rd());// initializes our standard engine with seed
    std::uniform_int_distribution<int> distrib(1, 50); // defines our range (min and max)
    int randNum = distrib(gen); //holds our randomly generated number

    return randNum;
}// end of generator

int numbaGen2 (){
    std::random_device rd; // gets random seed from our hardware
    std::mt19937 gen(rd());// initializes our standard engine with seed
    std::uniform_int_distribution<int> distrib(1, 2); // defines our range (min and max)
    int randNum = distrib(gen); //holds our randomly generated number

    return randNum;
}// end of generator

//random switcharoo thing that SABASSSSS helped me with
int hitChance(int modifier){
    int random = numbaGen();
    int enhancedValue = random * modifier;
    int roll = enhancedValue % 5;

    return roll;

}


int main(){
 
//variables
int usrHP = 100; //user health
int enHP = 100; // enemy health
char start;
// int randNum = numbaGen();

//intro to game
typeWriter("\n\n\033[35mWelcome to Conquest's Battle!\033[0m",40);
        std::this_thread::sleep_for(std::chrono::seconds(1)); //waits and then reads the next line
std::cout << "\nThis is a game based off of the show 'Invincible'." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(1)); //waits and then reads the next line
typeWriter("\n\nIn this game you will have to option to battle \033[31mConquest\033[0m OR run like the wimp you are.", 50);
// std::cout << numbaGen() << std::endl;
typeWriter("\n\nWould you like to fight or run? (\033[32mF\033[0m/\033[31mR\033[0m):", 40);
std::cin >> start;
// outputs invalid if the user does not put in a proper option
while(start != 'R' && start != 'F'){
    typeWriter("Invalid answer. Please try again:", 40);
    std::cin >> start;
    
}//end of while
// this will play if they choose to run
if (start == 'R'){

    int ranNum = numbaGen();
    int fight;
    //dialogue
        typeWriter("\n\033[31mConquest\033[0m: That’s… interesting. It makes me wonder if you’re afraid of what I can do — or if you’re afraid of what I want to do..\n", 50);
        std::this_thread::sleep_for(std::chrono::seconds(1)); //waits and then reads the next line
        typeWriter("Maybe next time...\n", 60);
        std::this_thread::sleep_for(std::chrono::seconds(1)); //waits and then reads the next line
        typeWriter("You run away from Conquest in defeat.\n\n\n", 60);
        std::this_thread::sleep_for(std::chrono::seconds(2));
         typeWriter("\033[31mConquest\033[0m: JUST KIDDING!!! THERE IS NO RUNNING FROM \033[31mME\033[0m!!\n\n", 60);
          std::this_thread::sleep_for(std::chrono::seconds(1));
         typeWriter("Conquest catches up to you and lands a hit.\n", 50);
          usrHP = usrHP - 100; //user health goes to down 0
           std::this_thread::sleep_for(std::chrono::seconds(1));

           if(usrHP == 0){
        typeWriter("\nYou now have \033[32m0HP\033[0m because of you were crazy enough to think Conquest would let you run away.\n", 50);
        // std::this_thread::sleep_for(std::chrono::seconds(1));
        typeWriter("\n\033[31mGAME OVER\n\033[0m", 50);

           }

}//end of run option

//this will play if they choose to fight
         
 if (start == 'F'){

    int damage = numbaGen(); //user damage
    int damageC = numbaGen(); // conquest damage
    // int roll = numbaGen();
    // int numbaGen2();
    int choose;
//dialogue
    typeWriter("\n\033[31mConquest\033[0m: Good choice. I wouldn't have let you run anyway.", 50);
    // typeWriter("\n You have a chance to hit Conquest. Pick a number, 1 or 2:", 40);
    // std::cin >> choose;
    //end of you win if
    while(usrHP > 0 && enHP > 0){ // this code will loop until one of them dies
              typeWriter("\n You have a chance to hit Conquest. Pick a number between 1 and 5:", 40);
    std::cin >> choose;

    while(choose < 1 || choose > 5){//if they do not put in a given option this will play

        typeWriter("Invalid answer. Please try again:", 40);
    std::cin >> choose;
    }//ed of invalid answer loop

   int chance = hitChance(choose);// switches the users choice which makes it random
        switch(chance){

            case 0:

            typeWriter("Your hit was successful.\n", 50);
            enHP = enHP - damageC;
            std::cout << "Conquest now has " <<enHP << "HP."<< std::endl;
        
            break;

            case 1:

            typeWriter("You tried to hit Conquest, but you were unseuccessful. He was able to dodge it and land a hit on you.\n", 50);
            usrHP = usrHP - damage;
            std::cout << "You now have " << usrHP << "HP.\n";
            

                break;

            case 2:
             typeWriter("Conquest strikes and you take damage.\n", 50);
            usrHP = usrHP - damage;
            std::cout << "You now have " << usrHP << "HP.\n";

            break;

            case 3:

            typeWriter("BRO ARE YOU EVEN TRYING. Conquest lands a hit.\n", 50);
            usrHP = usrHP - damage;
            std::cout << "You now have " << usrHP << "HP.\n";
                break;

            case 4:
                 typeWriter("You gained aura by punching Conquest into a building.\n", 50);
            enHP = enHP - damageC;
            std::cout << "Conquest now has " <<enHP << "HP."<< std::endl;
        
            break;


               return 0; 
        }//end of switch

            if(enHP < 0){ //if conquest's hp goes below 0 you win
                std::this_thread::sleep_for(std::chrono::seconds(1));
                typeWriter("\n\033[31mConquest\033[0m: You were a formidable opponent...", 50);
                std::this_thread::sleep_for(std::chrono::seconds(1));
                std::cout << "\n\033[32mYOU WIN" << std::endl;
            }

            if(usrHP < 0){// if your hp goes below 0 you lose
                std::this_thread::sleep_for(std::chrono::seconds(1));
                typeWriter("\n\033[31mConquest\033[0m: HAHAHA!! That was so easy. I could have done this in my sleep.", 50);
               std::this_thread::sleep_for(std::chrono::seconds(1));
                std::cout << "\n\033[31mGAME OVER\033[0m" << std::endl;
            }

    }//end of while loop for choosing to fight

}
//end of if

    return 0;
        }