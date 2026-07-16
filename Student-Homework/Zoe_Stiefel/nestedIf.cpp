// g++ homeworkadventure.cpp -o program && ./program


#include <iostream>

int main() {
    char choice;
    
    std::cout << "Welcome to 7-Eleven! !" << std::endl; //intro
    std::cout << "Where do you want to go?" << std::endl;
    std::cout << "A. Energy drink fridge\nB.Slurpee Station " << std::endl; //first prompt
    std::cin >> choice;

    if (choice == 'A') { 
        std::cout << " Nice! Get an energy boost!" << std::endl;
        std::cout << "Which drink would you like?\nA. Celsius\nB. Rockstar " << std::endl;
        std::cin >> choice;
        
        if (choice == 'A') {
            std::cout << "Yummy! Celsius are the best.  " << std::endl;
            std::cout << "...Would you like another? \n (A for yes, B for no)" << std::endl;
            std::cin >> choice;

            if (choice == 'A') {
                std::cout << "Big energy drink has killed you! You overdosed from drinking 1 million Celsius " << std::endl;
            } 
            else if (choice == 'B') {
                std::cout << "Fine. Save your money. I don't want your business anyway! (This person steals from you later in a fit of rage)" << std::endl;
            }
        } 
        else if (choice == 'B') {
            std::cout << "Oh no! On the walk home, your rockstar spilled on you, and a thunderstorm hit, and the liquid made you more conducive to lightning! You died! " << std::endl;
        }
    } 
    else if (choice == 'B') {
        std::cout << "A slurpee, hmm? Classic. " << std::endl;
        std::cout << "What flavor?\nA.Dr.Pepper\nB.Blue Raspberry" << std::endl; // Semicolon added!
        std::cin >> choice;

        if (choice == 'A') {
            std::cout << "Dr.Pepper?! A person of refined tastes... I invite you to my secret Dr.Pepper club. We're having a meeting tonight. " << std::endl;
            std::cout << "Will you come? (A for yes, B for no)" << std::endl;
            std::cin >> choice;
            
            if (choice == 'A') {
                std::cout << "You went to the meeting and learn the secret of why Dr.Pepper is so good. You win! " << std::endl;
            }
            else if (choice == 'B') {
                std::cout << "Okay... But you're missing out. " << std::endl;
            }
        }
        if (choice == 'B'){
            std::cout << "Blue Raspberry... Hehehe... Here. Take it. " << std::endl;
            std::cout << "Do you drink the slurpee? (A for yes, B for no)" << std::endl;
            std::cin >> choice;
            if (choice == 'A'){
                std::cout << "The cashier poisoned your slurpee and you die." << std::endl;
            }
            if (choice == 'B'){
                std::cout << "The cashier straight up jumps over the counter and beats you. What'd you ever do to them? " << std::endl;
            }
        }
    }

    return 0;
}