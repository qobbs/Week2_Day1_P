//g++ fightGame.cpp -o fight && ./fight
//this is the fight game assignment
#include <iostream>
#include <random>

int randomNumber(){ //random number function
    std::random_device rd; //get a random seed from out hardware
    std::mt19937 gen(rd()); //initializes our standard engine with seed
    std::uniform_int_distribution<int> distrib(1, 50); //defines range
    int randNum = distrib(gen);
    return randNum;
}

void fighting (int &playerHP, int &goblinHP){ //fighting function //(pass by refernce)
 if (randomNumber() > 10){ //if the number generator generated more than 10
        goblinHP = goblinHP - randomNumber(); //goblin and players hp after attack
        std::cout << "your attack on the golbin was successful it now has " << goblinHP << " HP" << std::endl; //then redesplay hp
        playerHP = playerHP - randomNumber();
        std::cout << "the golbin attacks back and you have " << playerHP << " HP" << std::endl;
    }//end of if
     else{ //if the number generator generated less than 10
        std::cout << "your attack was NOT successful" << std::endl;
        playerHP = playerHP - randomNumber();
        std::cout << "the goblin attacks back and you have " << playerHP << " HP" << std::endl;
    }//end of else
}//end of fighting function

int main(){
    int playerHP = 100;
    int goblinHP = 100;
    char choice;

    std::cout << "you find a huge goblin in a cave\n" << std::endl;
    std::cout << "what would you like to do\n" << std::endl;
    std::cout << "A. fight\nB. leave in fear\n" << std::endl;
    std::cin >>choice;

    switch(choice){ //switch for how to attack
        case 'A':
        while(playerHP > 0 && goblinHP > 0){
            std::cout << "how would you like to attack it\n" <<std::endl;
            std::cout << "A. with your sword\nB. with your fist" << std::endl;
            std::cin>>choice;
            
            switch(choice){ //switch for form of attack
                case 'A':
                    std::cout << "you used your sword on the goblin" << std::endl;
                    fighting(playerHP, goblinHP);     //undating hp for player
                    break;
                case 'B':
                    std::cout << "you used you fist" <<std::endl;
                    fighting(playerHP, goblinHP);  //updating hp for goblin
        }//end of second switch
    }//end of while

        if(playerHP <1){ //loss statement if the players health is below 1
            std::cout << "the goblin was too powerful and destryed you\n" << std::endl;
            std::cout << "you died" << std::endl;
    }//end of if
        if(goblinHP < 1){ //win statement if the goblin hp is below 1
            std::cout << "with enough luck and skill" << std::endl;
            std::cout << "you have defeated the goblin, congrats" << std::endl;
    }//end of else if
        break;
        case 'B':  //option to flee chances
        int roll = randomNumber(); //rolling over 25 to escape the cave outcome
            if (roll > 25){ // First if
        std::cout << "the odds were in your favor when you rolled and you successfully escaped the goblin cave\n";
        }//end of if
        else
        std::cout << "You failed to escape!\n";
        // Nested if //random dialog after not escaping th goblins cave
            if (roll < 25){
                int dialogue = randomNumber() % 3;
                switch (dialogue){
                    case 0:
                        std::cout << "you hear the goblin yell, you'll never escape me!!\n" << std::endl;
                        break;
                    case 1:
                        std::cout << "you hear the goblin yell, your not going anywhere!!\n" << std::endl;
                         break;
                    case 2:
                        std::cout << "prepare to be crushed the goblin yells!\n" << std::endl;
                        break;
            }
    }//end of first switch
    return 0;
    }//end of main function
}
