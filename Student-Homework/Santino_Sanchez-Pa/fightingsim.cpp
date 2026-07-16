#include <iostream>
#include <random>

//g++ main.cpp -o program && ./program
//This function returns a random number between the minimum
//and maximum values that are passed into it.
int randomNumber(int min, int max)
{
    //Creates a random seed one time
    static std::random_device rd;

    //Uses the seed to start the random number generator
    static std::mt19937 gen(rd());

    //Sets the range of possible numbers
    std::uniform_int_distribution<int> dist(min, max);

    //Returns the random number
    return dist(gen);
}

//This function runs one round of combat.
//The players HP and the enemys HP are passed by reference
void combat(int &playerHP, int &enemyHP)
{
    // Randomly decides if the players attack hits
    int hitChance = randomNumber(1, 100);

    // Player attack
    if (hitChance <= 75)
    {
        // Random damage dealt to the enemy
        int damage = randomNumber(8, 20);

        // Subtract damage from enemy HP
        enemyHP -= damage;

        std::cout << "You hit the Goblin King for "
                  << damage << " damage.\n";
    }
    else
    {
        // Player missed
        std::cout << "You missed your attack.\n";
    }

    // Enemy only attacks if it still has health left
    if (enemyHP > 0)
    {
        // Generate the enemy's damage
        int enemyDamage = randomNumber(5, 15);

        // Lower the player's HP
        playerHP -= enemyDamage;

        std::cout << "The Goblin King attacks for "
                  << enemyDamage << " damage.\n";
    }

    // Show both health values after the round ends
    std::cout << "\nYour HP: " << playerHP
              << "\nEnemy HP: " << enemyHP << "\n\n";
}

int main()
{
    // Starting health values
    int playerHP = 100;
    int enemyHP = 90;

    // Stores the players menu choice
    char choice;

    // Display the first menu
    std::cout << "A Goblin King blocks your path!\n";
    std::cout << "A. Fight\n";
    std::cout << "B. Run Away\n";

    //Read the users choice
    std::cin >> choice;

    //Decide what happens based on the players choice
    switch(choice)
    {
        case 'A':
        case 'a':

            //Keep fighting until someone reaches 0 HP
            while(playerHP > 0 && enemyHP > 0){
                //Ask the player how they want to attack
                std::cout << "\nChoose your move:\n";
                std::cout << "A. Sword Slash\n";
                std::cout << "B. Heavy Strike\n";

                std::cin >> choice;

                if(choice == 'A' || choice == 'a'){
                   
                    //Player picked Sword Slash
                    std::cout << "You swing your sword!\n";

                    //Run one round of combat
                    combat(playerHP, enemyHP);
                }
                else if(choice == 'B' || choice == 'b'){
                    //Player picked Heavy Strike
                    std::cout << "You attempt a heavy strike!\n";

                    //Run one round of combat
                    combat(playerHP, enemyHP);
                }
                else
                {
                    //Handles invalid menu choices
                    std::cout << "Invalid choice.\n";
                }
            }

            //Check who won after the battle ends
            if(playerHP <= 0)
            {
                std::cout << "\nYou have been defeated.\n";
            }
            else
            {
                std::cout << "\nThe Goblin King has fallen!\n";
                std::cout << "Victory!\n";
            }

            break;

        case 'B':
        case 'b':
        {
            //Random roll to determine if escape succeeds
            int escape = randomNumber(1,100);

            if(escape >= 60){
                //Escape was successful
                std::cout << "You escaped safely.\n";
            }
            else
            {
                //Escape failed
                std::cout << "You failed to escape.\n";
                std::cout << "The Goblin King caught you.\n";
            }

            break;
        }

        default:
            // Runs if the user enters something other than A or B
            std::cout << "Invalid option.\n";
    }

    //End of the program
    return 0;
}