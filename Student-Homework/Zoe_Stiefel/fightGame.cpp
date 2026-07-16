// g++ homework.cpp -o program && ./program

#include <iostream>
#include <random>



int randomNumber(){
    std::random_device rd; //gets a random seed from our hardware
    std::mt19937 gen(rd()); //initializes our standard engine with seed
    std::uniform_int_distribution<int>distrib(1, 50); // defines our range (min and max)
    int randNum = distrib(gen); //holds our randomly generated number

    return randNum;
} //end of randomNumber func

void combat(int &HP, int &enemyHP){
    int rolledNum = randomNumber();

    if (rolledNum > 25){
        int playerDamage = randomNumber(); // Save the damage!
        enemyHP = enemyHP - playerDamage;
        std::cout << "You hit the moth real hard! It took " << playerDamage << " damage. It now has " << enemyHP << " HP! \n";
        
        int enemyDamage = randomNumber();
        HP = HP - enemyDamage;
        std::cout << "The moth attacks you back! You took " << enemyDamage << " damage. You now have " << HP << " HP! \n\n";
    }
    else { 
        std::cout << "You missed!\n";
        int enemyDamage = randomNumber();
        HP = HP - enemyDamage;
        std::cout << "The moth hit you with its giant lamps! You took " << enemyDamage << " damage. You now have " << HP << " HP.\n\n";
    }
}




int main (){
   
    std::random_device rd; //gets a random seed from our hardware
    std::mt19937 gen(rd()); //initializes our standard engine with seed
    std::uniform_int_distribution<int>distrib(1, 50); // defines our range (min and max)
    int randNum = distrib(gen); //holds our randomly generated number

    
    //variables
    char choice;
    int HP = 100;
    int damage;
    int enemyHP = 100;
    int randomNum;
    
    //intro
    std::cout << "Welcome... To the chamber of death! Escape or Die! Hahahaha! " << std::endl;
    std::cout << "You see two corridors. One to the right, one to the left.\nWhich do you choose? (A for Left, B for Right)" << std::endl;
    std::cin >> choice;
    
   std::cout << "The left corridor collapsed while you were deciding. " << std::endl;
    std::cout << "You take the right path and it leads you to a gigantic, angry moth. It wields a lamp so bright it burns you.\n" << std::endl;
    
    // The loop starts here
    while (HP > 0 && enemyHP > 0) {
        std::cout << "What do you do?\nA. Swing at the moth with a sword\nB. Give the moth a beatdown with your bare fists" << std::endl;
        std::cin >> choice;

        // Switch
        switch(choice) { 
            case 'A':
                std::cout << "\nYou slice at the moth with your sword! " << std::endl;
                combat(HP, enemyHP);
                break;

            case 'B':
                std::cout << "\nYou rain down on the moth with punches! " << std::endl;
                combat(HP, enemyHP);
                break;
                
            default:
                std::cout << "Invalid choice! The moth looks confused.\n" << std::endl;
                break;
        }
    } // The while loop ends here

    if (HP <= 0) {
        std::cout << "The moth reigns victorious!" << std::endl;
        std::cout << "You die!" << std::endl;
    }
    else if (enemyHP <= 0) {
        std::cout << "You killed the moth! " << std::endl;
        std::cout << "A door opens up a few feet ahead! A way out! You win! " << std::endl;
    }

    return 0;
}