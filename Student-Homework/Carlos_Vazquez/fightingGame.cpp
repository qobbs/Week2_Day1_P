//g++ fightingGame.cpp -o sword && ./sword

//creating a turn-based game where you fight a skeleton

//inluded libraries
#include <iostream>
#include <random>

//random number generator copied from Week2_Day3 rand.cpp
int randNum(){
    std::random_device rd; //gets a random seed from our hardware
    std::mt19937 gen(rd()); //initializes our standard engine with seed 
    std::uniform_int_distribution<int> distrib(1, 20); //defines our range (min and max)
    int randNum = distrib(gen); //holds our random number generator value
    return randNum;
}

//keeps track of player/enemy health after every turn. 
void fade(int &playerHP, int & skeletonHP){
    //if attacks are successful
    if (randNum() > 12 && randNum() < 20){
        skeletonHP = skeletonHP - randNum(); //skeleton's decreased health after player manages to hit it.
        playerHP = playerHP - randNum(); //player's decreased health after messing around and finding out.
        std::cout << "You managed to hit the skeleton, it now has " << skeletonHP << " HP" << std::endl;
        std::cout << "The skeleton slaps you back with a dirty glove. You now have " << playerHP << " HP." << std::endl;
    
    }else if(randNum() < 12 && randNum() > 1){
        playerHP = playerHP - (randNum() + 5);//the skeleton does +5 damage for when the player misses an attack 
        std::cout << "You swing a sword like a fairy." << std::endl;
        std::cout << "The skeleton taunts you and beats you. You now have " << playerHP << " HP." << std::endl;
    
    }else if(randNum() == 1){
        skeletonHP = skeletonHP + 10; //The skeleton's health gets replenished after the player's horrible attempt to swing a sword
        std::cout << "you miss so horribly, the skeleton gets confused and heals itself" << std::endl;
        std::cout << "The skeleton skips it's turn out of pity. The skeleton now has " << skeletonHP << " HP." << std::endl;
    }
}

int main(){
    int playerHP = 100;
    int skeletonHP = 100;
    char choice;

     std::cout << "A skeleton blocks your path." << std::endl;
     std::cout << "What do you do?" << std::endl;
     std::cout << "A. Run the fade (You get 9G)\nB. Run away (You don't get 9G)" << std::endl;
     std::cin >> choice;

    //if player wants to run the fade with the skeleton
    switch (choice){
        case 'A':
        while(playerHP > 0 && skeletonHP > 0){//loops until either player or skeleton dies
            std::cout << "How do you attack?" << std::endl;
            std::cout << "A. light attack\nB. heavy attack" << std::endl;
            std::cin >> choice;

            switch (choice){
                case 'A':
                    std::cout << "You perform a light attack." << std::endl;
                    fade(playerHP, skeletonHP);//HP updates
                    break;
                case 'B':
                    std::cout << "You perform a heavy attack." << std::endl;
                    fade(playerHP, skeletonHP);//HP updates
                    break;
            }

        
    
            //if player gets caught lacking
            if (playerHP < 1){
                std::cout << "You lost the fade and the skeleton steals your Js." << std::endl;
                std::cout<< "YOU DIED" << std::endl;
            }else if (skeletonHP < 1){//if skeleton gets caught lacking
                 std::cout << "You slimed out the skeleton." << std::endl;
                 std::cout<< "you gained 9G and repurposed one of the skeleton's femurs into a back scratcher" << std::endl;
            }
            

        }
        break;
        
        //if user decides to run away
        case 'B':
        int roll = randNum();
            if (roll > 10){
                std::cout << "You rolled a " << roll << "/20" << std::endl;
                std::cout << "You ran away with nothing to gain" << std::endl;
                std::cout << "You weak adventurer" << std::endl;
            }else{
                std::cout << "You rolled a " << roll << "/20" << std::endl;
                std::cout << "You try to run away but the skeleton caught up to you while crawling on all fours." << std::endl;
                std::cout << "YOU DIED." << std::endl;
            }
            break;
    }
    return 0;
}
