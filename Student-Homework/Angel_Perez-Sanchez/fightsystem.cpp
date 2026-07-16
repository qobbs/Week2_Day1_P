// Simple text-based fight simulator between a player and a minion.
// Uses random rolls to determine attack success and damage in combat.
#include <iostream>
#include <random>
#include <string>

// Generates a random integer between 1 and 50.
// The generator is created once and reused for consistent randomness.
int randomNumber() {
    static std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> dist(1, 50);
    return dist(gen);
}

// The opening scenario where the player chooses what to do.
// This function only shows the introduction text and does not process input.
void showIntro() {
    std::cout << "You encounter a minion.\nWhat do you do?\nA. Fight B. Flee\n" << std::endl;
}

// Prints the prompt and reads the player's response
// This makes it easy to reuse the same logic for different prompts.
char getChoice(const std::string& prompt) {
    char choice;
    std::cout << prompt;
    std::cin >> choice;
    return choice;
}
// A random player attack roll determines whether the enemy is damaged.
// The enemy always deals return damage
// The health for both player and minion is updated and printed after each round of combat.
void combat(int& userHealth, int& enemyHealth) {
    int playerDamage = randomNumber();
    int enemyDamage = randomNumber();

    if (playerDamage > 25) {
        enemyHealth -= playerDamage;
        std::cout << "Your attack hit! The minion now has " << enemyHealth << " Health.\n";
    } else {
        std::cout << "Your attack missed.\n";
    }

    userHealth -= enemyDamage;
    std::cout << "The minion attacks you back. You now have " << userHealth << " Health.\n";
}

// Repeats combat rounds until the player or the minion is defeated.
// The player chooses a punch style for narrative variety, but damage is still randomized.
void runBattle(int& userHealth, int& enemyHealth) {
    while (userHealth > 0 && enemyHealth > 0) {
        char attackChoice = getChoice("How do you attack?\nA. Karate Kick\nB. Fortnite Scar\n");

        switch (attackChoice) {
            case 'A':
                std::cout << "You throw a karate kick.\n";
                break;
            case 'B':
                std::cout << "You use a fortnite scar.\n";
                break;
            default:
                std::cout << "That is not a valid attack.\n";
                continue;
        }

        combat(userHealth, enemyHealth);
    }

    if (userHealth <= 0) {
        std::cout << "You ran out of Health.\n\nYOU LOST!" << std::endl;
    } else if (enemyHealth <= 0) {
        std::cout << "The minion ran out of Health!\n\nYOU WON!" << std::endl;
    }
}

// Attempts to escape from the minion by rolling a single random value.
// You can flee but if you roll too low, the minion catches you and you die.
void runEscape() {
    int roll = randomNumber();

    if (roll > 25) {
        std::cout << "You rolled a " << roll << "/50\n"
                  << "You flee and are successful! ...wuss\n"
                  << "You... win?" << std::endl;
    } else {
        std::cout << "You rolled a " << roll << "/50\n"
                  << "You turn your back for a second too long and the minion gobbles you up."
                  << "\n\nYOU DIED." << std::endl;
    }
}

// This is where it starts
// Initializes health values, shows the opening prompt, reads the player's decision
// You then go to either the battle or the escape sequence.
int main() {
    int userHealth = 100;
    int enemyHealth = 100;

    showIntro();
    char choice = getChoice("Choose an action: ");

    switch (choice) {
        case 'A':
            runBattle(userHealth, enemyHealth);
            break;
        case 'B':
            runEscape();
            break;
        default:
            std::cout << "Invalid choice.\n";
            break;
    }

    return 0;
}