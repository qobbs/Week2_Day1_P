#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

//random number
int randomNumber(int min, int max)
{
    return rand() % (max - min + 1) + min;
}

//player attack
void playerAttack(int &enemyHealth)
{
    int hitChance = randomNumber(1, 100);

    //if the player hits
    if (hitChance <= 70)
    {
        int damage = randomNumber(10, 20);
        enemyHealth -= damage;

        enemyHealth = (enemyHealth < 0) ? 0 : enemyHealth;

        cout << "You hit the enemy for " << damage << " damage.\n";
    }
    else
    {
        cout << "You missed!\n";
    }
}

//enemy attack
void enemyAttack(int &playerHealth)
{
    int hitChance = randomNumber(1, 100);

    // if eneny hits
    if (hitChance <= 65)
    {
        int damage = randomNumber(5, 15);
        playerHealth -= damage;

        playerHealth = (playerHealth < 0) ? 0 : playerHealth;

        cout << "The enemy hit you for " << damage << " damage.\n";
    }
    else
    {
        cout << "The enemy missed!\n";
    }
}

int main()
{
    srand(time(0));

    int playerHealth = 100;
    int enemyHealth = 100;
    int choice;

    while (playerHealth > 0 && enemyHealth > 0)
    {
        cout << "\n------------------------\n";
        cout << "Player Health: " << playerHealth << endl;
        cout << "Enemy Health: " << enemyHealth << endl;
        cout << "1. Attack\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice)
        {
        case 1:

            playerAttack(enemyHealth);

            //nested if
            if (enemyHealth > 0)
            {
                enemyAttack(playerHealth);

                if (playerHealth <= 0)
                {
                    cout << "\nYou lost the fight!\n";
                }
            }
            else
            {
                cout << "\nYou defeated the enemy!\n";
            }

            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    if (playerHealth <= 0)
    {
        cout << "Game Over!\n";
    }
    else if (enemyHealth <= 0)
    {
        cout << "You Win!\n";
    }

    return 0;
}