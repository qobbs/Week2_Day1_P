// ./fight_game
//mortal kombat inspired fight game in C++


#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

// Functions
int getRandomNumber(int min, int max);
void displayHealth(int userHealth, int enemyHealth);
int enemyAttack(int userHealth);
string enemyDialogue();
bool fleeFight();

int main() {
    // Start random number generator
    srand(time(0));
    
    // Variables for the game
    int userHealth = 100;
    int enemyHealth = 120;
    string userName;
    bool isFighting = true;
    
    cout << "=== MORTAL KOMBAT (MEGAN'S EDITION)===" << endl;
    cout << "Enter your fighter's name: ";
    getline(cin, userName);
    
    cout << "\n" << userName << " vs. SCORPION!" << endl;
    cout << "FIGHT!" << endl << endl;
    
    // Keep fighting while both are alive
    while (isFighting) {
        // Show health bars
        displayHealth(userHealth, enemyHealth);
        
        // Player's turn
        int choice;
        cout << "\nWhat will you do?" << endl;
        cout << "1. Attack" << endl;
        cout << "2. Flee (coward!)" << endl;
        cout << "Choose: ";
        cin >> choice;
        
        // Switch for player actions
        switch(choice) {
            case 1: { // ATTACK
                // Random number to see if attack hits
                int attackRoll = getRandomNumber(1, 100);
                
      // Check if attack hits (70% chance)
    if (attackRoll <= 70) {
               // Random damage between 10 and 30
     int damage = getRandomNumber(10, 30);
     enemyHealth -= damage;
                    

     cout << "\n" << userName << " lands a hit! -" << damage << " HP!" << endl;
                    
      // Check if enemy died
      if (enemyHealth <= 0) {
        enemyHealth = 0;
     displayHealth(userHealth, enemyHealth);
      cout << "\n★★★★★ VICTORY! ★★★★★" << endl;
     cout << userName << " defeats Scorpion! FATALITY!" << endl;
       isFighting = false;
       break;
    }
                    
      // Enemy attacks back
        cout << "\nScorpion strikes back!" << endl;
      userHealth = enemyAttack(userHealth);
                    
    // Check if user died
       if (userHealth <= 0) {
        userHealth = 0;
         displayHealth(userHealth, enemyHealth);
          cout << "\n YOU HAVE BEEN DEFEATED! " << endl;
      cout << "Scorpion wins... FINISH HIM!" << endl;
       isFighting = false;
     }
                } else { // Attack missed
                    cout << "\n" << userName << " swings and misses!" << endl;
                    
                    // Enemy attacks after missed attack
                    cout << "Scorpion punishes your miss!" << endl;
                    userHealth = enemyAttack(userHealth);
                    
                    // Check if user died
                    if (userHealth <= 0) {
                        userHealth = 0;
                        displayHealth(userHealth, enemyHealth);
                        cout << "\n☠ YOU HAVE BEEN DEFEATED! ☠" << endl;
                        cout << "Scorpion wins... FINISH HIM!" << endl;
                        isFighting = false;
                    }
                }
                break;
            }
            case 2: { // FLEE
                // Check if flee works
                if (fleeFight()) {
                    cout << "\nYou flee like a coward! GAME OVER!" << endl;
                    isFighting = false;
                } else {
                    cout << "\nYou can't escape! Scorpion attacks!" << endl;
                    userHealth = enemyAttack(userHealth);
                    
                    // Check if user died
                    if (userHealth <= 0) {
                        userHealth = 0;
                        displayHealth(userHealth, enemyHealth);
                        cout << "\n YOU HAVE BEEN DEFEATED! " << endl;
                        cout << "Scorpion wins... FINISH HIM!" << endl;
                        isFighting = false;
                    }
                }
                break;
            }
            default: { // Bad input
                cout << "Invalid choice! Scorpion takes advantage!" << endl;
                userHealth = enemyAttack(userHealth);
                
                // Check if user died
                if (userHealth <= 0) {
                    userHealth = 0;
                    displayHealth(userHealth, enemyHealth);
                    cout << "\n YOU HAVE BEEN DEFEATED! " << endl;
                    cout << "Scorpion wins... FINISH HIM!" << endl;
                    isFighting = false;
                }
                break;
            }
        }
        
        // Random enemy talk during the fight
        if (isFighting && userHealth > 0 && enemyHealth > 0) {
            cout << "\nScorpion says: \"" << enemyDialogue() << "\"" << endl;
        }
    }
    
    cout << "\nThanks for playing!" << endl;
    return 0;
}

// This function makes random numbers between min and max
int getRandomNumber(int min, int max) {
    return min + (rand() % (max - min + 1));
}

// This function prints the health bars
void displayHealth(int userHealth, int enemyHealth) {
    cout << "\n=================================" << endl;
    cout << "Your Health: " << userHealth << "/100" << endl;
    cout << "Scorpion's Health: " << enemyHealth << "/120" << endl;
    cout << "=================================" << endl;
}

// This function handles the enemy's attack
int enemyAttack(int userHealth) {
    // Random number to see if enemy hits
    int hitChance = getRandomNumber(1, 100);
    
    // Check if enemy hits (65% chance)
    if (hitChance <= 65) {
        // Random damage between 8 and 25
        int damage = getRandomNumber(8, 25);
        userHealth -= damage;
        cout << "Scorpion hits you for " << damage << " damage!" << endl;
    } else {
        cout << "Scorpion's attack misses!" << endl;
    }
    
    // Make sure health doesn't go below 0
    if (userHealth < 0) {
        userHealth = 0;
    }
    
    return userHealth;
}

// This function picks random things for the enemy to say
string enemyDialogue() {
    // Random number to pick a phrase
    int dialogueRoll = getRandomNumber(1, 5);
    
    // Switch to pick which phrase
    switch(dialogueRoll) {
        case 1:
            return "GET OVER HERE!";
        case 2:
            return "You weakling!";
        case 3:
            return "I will destroy you!";
        case 4:
            return "Is that all you've got?";
        case 5:
            return "You will not survive!";
        default:
            return "Hahaha!";
    }
}

// This function lets the player try to run away
bool fleeFight() {
    // Random number to see if flee works
    int fleeChance = getRandomNumber(1, 100);
    
    // Check if flee works (40% chance)
    if (fleeChance <= 40) {
        cout << "You successfully escaped!" << endl;
        return true;
    } else {
        cout << "Failed to flee!" << endl;
        return false;
    }
}