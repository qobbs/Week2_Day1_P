//g++ fightGame.cpp -o program && ./program

#include <iostream>
#include <random>


int randomNumber(){

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> distrib(1, 50);
    int randNum = distrib(gen);

    return randNum;
}

void fight(int &heroHP, int &villanHP){

    //if attack works
    if (randomNumber() > 10){
        villanHP = villanHP - randomNumber();//kobold's new health stat after the hero's attack
        std::cout << "Your attack on the dragon was successful, it now has " << villanHP << " HP\n" << std::endl;
         heroHP = heroHP - randomNumber();//hero's new heath stat after the damage of the kobold
        std::cout << "The dragon attacks you back, you now have " << heroHP << " HP.\n" << std::endl;
    }//if end
    //if attack don't work
     else{
        std::cout << "Your attack was NOT successful.\n" << std::endl;
        heroHP = heroHP - randomNumber();//hero's the attack of the kobold
        std::cout << "The dragon attacks you back, you now have " << heroHP << " HP.\n" << std::endl;
    }//else end
}//end of the void fight



int main(){

    int heroHP = 100; //the hp of the user
    int villanHP = 100;//the hp of the kobold
    char choice;//where the user input will be storage
    
    std::cout << "In the world of Zadya where magic is part of everybody lives. Great wizards protect the weaks against the dark forces, and ancient mysteries." <<
    "\nMapupu is a young novice in the Arcana Magic Academy (AMA). For his first lesson he will need go to his first expedition in a dungeon to learn about ancient   magic and test his abilities." <<
    "\nHowever, during the searching inside of the cave, he notice that he get lost from his friends and tutor." <<
    "\nNow, he is alone in the deep of the dungeon. Mapupu need to use all his knowledge and power to survive, for in the end find his way out of the misterious dangeon." << std::endl;

    std::cout << "\nWhile walking in a dark path Mapupu hear a weird sound.\nA creature that looks like a lizard but walk as a human is in front of him." << std::endl;
    std::cout << "\nHe saw you!!! \nWhat you will you do next?" << std::endl;
    std::cout << "A. Fight the Kobold \nB. Try to scape from the kobold." << std::endl;
    std::cin >> choice;

    switch (choice){
        case 'A':
        while(heroHP > 0 && villanHP > 0){
            std::cout << "How do you attack?" << std::endl;
            std::cout << "A.Fire bolt \nB.Magic missile" << std::endl;
            std::cin >> choice;

            switch (choice){
                case 'A':
                    std::cout << "You used Fire Bolt to burn your enemy." << std::endl;
                    fight(heroHP, villanHP);
                    break;
                case 'B':
                    std::cout << "You launched Magic missile, it hurts a lot." << std::endl;
                    fight(heroHP, villanHP);
            }//end of the second switch

        }//end of the while


        if (heroHP < 1){
            std::cout << "You lost all your HP.\n" <<
            "\nIt looks like you are NOT a good wizerd!!!\nYou are not like your grandpa." << std::endl;
        }

        else if (villanHP < 1){
            std::cout << "Now it is dead!!!" <<
            "\nYou are a better wizard tham all of your friend!!!" << std::endl;
        }
        break;

        //if the user decido to run
        case 'B':
        int luck = randomNumber();
            if (luck > 25){
                std::cout << "You got a " << luck << "/50\n" <<
                "You are too fast to be a runner, why you just don't quite magic ?" << std::endl;
            }

            else{
                std::cout << "You got a " << luck << "/50\n" <<
                "You are a coward and it cost your life." <<
                "\nYou Died as a loser!" << std::endl;
            }
        break;
    }//end of the main switch

    return 0;
}

