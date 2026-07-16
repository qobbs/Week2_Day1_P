//g++ genshin.cpp -o impact
// ./impact

#include <iostream>
#include <random>

int randomNumber(){

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> distrib (1, 100);
    int randomNumber = distrib(gen);

    return randomNumber;
}

void combat(int &playerHP, int &mmnnmHP){
    if (randomNumber() > 50){
        mmnnmHP = mmnnmHP - randomNumber();
        std::cout << "Your hit was successful! Magatsu Mitake Narukami no Mikoto now has " << mmnnmHP << "HP\n" << std::endl;
        playerHP = playerHP - randomNumber();
    }

    else{
        std::cout << "Your hit was not successful. \n " << std::endl;
        playerHP = playerHP - randomNumber();
        std::cout << "Magatsu Mitake Narukami no Mikoto strikes you back and you now have" << playerHP << "HP. \n" << std::endl; 
    }
}


int main (){

    int choice;
    int mmnnmHP = 148000;
    int playerHP = 5000;

    std::cout << "Would you like to farm for materials for your characters' talent?" << std::endl;
    std::cout << "1. Yes \n2. No\n" << std::endl;
    std::cin >> choice;

    while (std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        
        std::cout << "Invaild combat option. Plz enter something else" << std::endl;
        std::cin >> choice;

    }

    switch (choice){
        case 1:
            while(playerHP > 0 && mmnnmHP > 0){
                std::cout << "What attack would you like to do first?" << std::endl;
                std::cout << "1. Attack \n2. Skill \n3. Alt" << std::endl;
                std::cin >> choice;
        
            case '1':
                combat(playerHP, mmnnmHP);
                break;
        
            case '2':
                combat(playerHP, mmnnmHP);
                break;          
                  
            case '3':
                combat(playerHP, mmnnmHP);
                break;
        }
    }
        if (playerHP < 1)
            std::cout << "Your character has fallen. \n Challenge Failed" << std::endl;
        

        else if (mmnnmHP < 1){
            std::cout << "Magatsu Mitake Narukami no Mikoto has fallen \n Challenge Completed" << std::endl;
        }
       
    else (choice == 2);
    int roll = randomNumber();
        if (roll > 25){
            std::cout << "You rolled a " << roll << "/50\n You have escaped successfully! \n Challenge...Semi-Complete" << std::endl;
        }

        else{
            std::cout << "You rolled a " << roll << "/50\n You didn't escape in time \n Challenge Failed" << std::endl;
            }

        
        return 0;
    }       
