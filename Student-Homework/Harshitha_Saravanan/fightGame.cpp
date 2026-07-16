//make a fight game
//random number generator
//health bar system
//skill checks
//g++ homework_5.cpp -o program && ./program


#include <iostream>
#include <random>

//this function displays the fight menu
void menu()
{
    std::cout << "\nWhat do you want to do?" << std::endl;
    std::cout << "A. Attack" << std::endl;
    std::cout << "B. Heal" << std::endl;
    std::cout << "C. Run Away" << std::endl;
    std::cout << "Enter your choice: ";
}//end of menu function


//this function displays the health
void health(int playerHP, int enemyHP)
{
    std::cout << "\nYour Health: " << playerHP << std::endl;
    std::cout << "Enemy Health: " << enemyHP << std::endl;
}//end of health function


int main()
{
    //creates the random number generator
    std::random_device rd;
    std::mt19937 gen(rd());

    //random number from 1 to 100
    std::uniform_int_distribution<int> randomNumber(1,100);

    //variables
    int playerHP = 100;
    int enemyHP = 100;
    int hitChance;
    int damage;
    char choice;

    std::cout << "Welcome to the Fight Game!" << std::endl;
    std::cout << "A dangerous dragon has appeared!" << std::endl;

    //keeps the fight going while both characters have health
    while(playerHP > 0 && enemyHP > 0)
    {
        health(playerHP, enemyHP);

        menu();
        std::cin >> choice;

        //checks the player's choice
        switch(choice)
        {
            //player attacks the enemy
            case 'A':
            case 'a':

                hitChance = randomNumber(gen);

                //checks if the attack is successful
                if(hitChance <= 70)
                {
                    damage = randomNumber(gen);

                    //makes the damage between 5 and 20
                    damage = damage % 16 + 5;

                    enemyHP = enemyHP - damage;

                    //nested if keeps the enemy health from going below zero
                    if(enemyHP < 0)
                    {
                        enemyHP = 0;
                    }

                    std::cout << "\nYour attack was successful!" << std::endl;
                    std::cout << "You caused " << damage
                              << " damage." << std::endl;
                }
                else
                {
                    std::cout << "\nYour attack missed!" << std::endl;
                }

                break;


            //player heals
            case 'B':
            case 'b':

                damage = randomNumber(gen);

                //makes the healing amount between 5 and 15
                damage = damage % 11 + 5;

                playerHP = playerHP + damage;

                //keeps the player's health from going above 100
                if(playerHP > 100)
                {
                    playerHP = 100;
                }

                std::cout << "\nYou healed " << damage
                          << " health." << std::endl;

                break;


            //player runs away
            case 'C':
            case 'c':

                std::cout << "\nYou ran away from the fight!" << std::endl;
                return 0;


            //checks for invalid input
            default:

                std::cout << "\nInvalid Input!" << std::endl;
                continue;
        }//end of switch statement


        //enemy attacks only if the enemy is still alive
        if(enemyHP > 0)
        {
            hitChance = randomNumber(gen);

            std::cout << "\nThe dragon attacks you!" << std::endl;

            //checks if the enemy attack is successful
            if(hitChance <= 60)
            {
                damage = randomNumber(gen);

                //makes the enemy damage between 5 and 15
                damage = damage % 11 + 5;

                playerHP = playerHP - damage;

                //nested if keeps player health from going below zero
                if(playerHP < 0)
                {
                    playerHP = 0;
                }

                std::cout << "The dragon caused " << damage
                          << " damage." << std::endl;
            }
            else
            {
                std::cout << "The dragon missed!" << std::endl;
            }
        }

    }//end of while loop


    //displays the final health
    health(playerHP, enemyHP);

    //checks who won the fight
    if(playerHP <= 0)
    {
        std::cout << "\nGame Over! The dragon defeated you!"
                  << std::endl;
    }
    else
    {
        std::cout << "\nCongratulations! You defeated the dragon!"
                  << std::endl;
    }

    return 0;
}//end of main function