#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

// Function prototypes
void displayStats(int playerHealth, int enemyHealth);
int playerAttack();
int enemyAttack();
void enemyDialogue();

int main(){

    // Seed the random number generator
    srand(time(0));

    // Starting health values
    int playerHealth = 100;
    int enemyHealth = 100;
    int choice;

    cout << "===== BATTLE START =====" << endl;
    cout << "A wild Goblin appears!" << endl;

    // Continue the fight until someone reaches 0 health
    while(playerHealth > 0 && enemyHealth > 0){

        displayStats(playerHealth, enemyHealth);

        cout << "\nWhat would you like to do?" << endl;
        cout << "1. Attack" << endl;
        cout << "2. Flee" << endl;
        cout << "Choice: ";

        cin >> choice;

        // Input validation
        while(cin.fail() || (choice != 1 && choice != 2)){

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid choice. Enter 1 or 2: ";
            cin >> choice;
        }

        switch(choice){

            // Player attacks
            case 1:
            {
                int damage = playerAttack();

                // Attack missed
                if(damage == 0){
                    cout << "You missed!" << endl;
                }
                // Attack landed
                else{

                    enemyHealth -= damage;

                    // Prevent health from going below 0
                    if(enemyHealth < 0){
                        enemyHealth = 0;
                    }

                    cout << "You dealt " << damage << " damage!" << endl;
                }

                // Enemy only attacks if still alive
                if(enemyHealth > 0){

                    enemyDialogue();

                    int enemyDamage = enemyAttack();

                    if(enemyDamage == 0){
                        cout << "The Goblin missed!" << endl;
                    }
                    else{

                        playerHealth -= enemyDamage;

                        // Prevent health from going below 0
                        if(playerHealth < 0){
                            playerHealth = 0;
                        }

                        cout << "The Goblin hit you for "
                             << enemyDamage
                             << " damage!" << endl;
                    }
                }

                break;
            }

            // Player runs away
            case 2:
            {
                cout << "You ran away from the battle!" << endl;
                return 0;
            }

            // This should never happen because of the validation loop
            default:
            {
                cout << "Invalid choice." << endl;
            }

        }

        cout << endl;

    }

    // Display the winner
    if(playerHealth <= 0){
        cout << "You were defeated..." << endl;
    }
    else{
        cout << "You defeated the Goblin!" << endl;
    }

    return 0;
}

// Displays both health values
void displayStats(int playerHealth, int enemyHealth){

    cout << "\n-----------------------" << endl;
    cout << "Your Health: " << playerHealth << endl;
    cout << "Goblin Health: " << enemyHealth << endl;
    cout << "-----------------------" << endl;

}

// Determines if the player's attack hits
int playerAttack(){

    int hitChance = rand() % 100 + 1;

    // 75% chance to hit
    if(hitChance <= 75){
        return rand() % 16 + 10;
    }

    return 0;

}

// Determines if the enemy's attack hits
int enemyAttack(){

    int hitChance = rand() % 100 + 1;

    // 65% chance to hit
    if(hitChance <= 65){
        return rand() % 11 + 5;
    }

    return 0;

}

// Random enemy dialogue
void enemyDialogue(){

    int line = rand() % 4;

    switch(line){

        case 0:
            cout << "Goblin: You'll never win!" << endl;
            break;

        case 1:
            cout << "Goblin: Is that all you've got?" << endl;
            break;

        case 2:
            cout << "Goblin: I'm going to crush you!" << endl;
            break;

        case 3:
            cout << "Goblin: Prepare to lose!" << endl;
            break;

    }

}