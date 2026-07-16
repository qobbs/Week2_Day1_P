//learning nested if statements

//This is like the knowledge base for the story
#include <iostream>

int main(){

    // Stores the user's choice for where they go
    char choice;

    // Intro text for the story.
    std::cout << " WELCOME TO NIGHT CITY CHOOM. TIME TO BECOME A LEGEND! " << std::endl;
    std::cout << "YOU'RE DAVID MARTINEZ AND YOU GOT THE SANDEVISTAN. TIME TO BECOME A LEGEND IN THE CITY! WHERE ARE WE GOING TO DELTA? " << std::endl;
    std::cout << "A. SANTO DOMINGO \nB. WATSON" << std::endl;
    std::cin >> choice;

    // Tracks whether the story has completed all required choices.
    bool storyValid = false;

    // user choices are stored for each section of they story they chose to take.
    int section1 = 0;
    int section2 = 0;
    int section3 = 0;

    // Branch for the Santo Domingo Story.
    if (choice == 'A' || choice == 'a') {
        std::cout << "YOU ARE GOING TO DELTA TO SANTO DOMINGO" << std::endl;
        std::cout << "What do you want to do in SANTO DOMINGO?" << std::endl;
        std::cout << "1. Go and steal some iron and sell it for some eddies\n2. Steal some bd's" << std::endl;
        std::cin >> section1;

        // Ensures the current section choice is valid before continuing.
        bool validSection = true;

        // This just tells the user what path they chose
        if (section1 == 1) {
            std::cout << "You are going to steal some iron and sell it for eddies!" << std::endl;
        } else if (section1 == 2) {
            std::cout << "You are going to steal some bd's!" << std::endl;
        } else {
            std::cout << "Invalid section choice for SANTO DOMINGO." << std::endl;
            validSection = false;
        }

        if (validSection) {
            // Second section in the Santo Domingo path.
            std::cout << "You're back at the hideout. What's your next move?" << std::endl;
            std::cout << "1. Go see the Ripper and install more chrome\n2. Lay low with the crew" << std::endl;
            std::cin >> section2;


            //results of second section choices
            if (section2 == 1) {
                std::cout << "You head to the Ripper and install more chrome!" << std::endl;
            } else if (section2 == 2) {
                std::cout << "You lay low for the rest of the night with the crew." << std::endl;
            } else {
                std::cout << "Invalid second section choice for SANTO DOMINGO." << std::endl;
                validSection = false;
            }

            if (validSection) {
                // Third section of the Santo Domingo path
                std::cout << "These efforts seem to be paying off but you have doubts. You have one more mission to complete." << std::endl;
                std::cout << "1. GO AFTER ADAM SMASHER AND ZERO THE CHROMED OUT CHOOM\n2. Take Lucy to the moon" << std::endl;
                std::cin >> section3;

                //Results of third section choices
                if (section3 == 1) {
                    std::cout << "TIME TO END SMASHER" << std::endl;
                } else if (section3 == 2) {
                    std::cout << "YOU GO AND TELL LUCY YOU TWO ARE GOING TO STEAL A SHIP TO THE MOON." << std::endl;
                } else {
                    std::cout << "Invalid third section choice for SANTO DOMINGO." << std::endl;
                    validSection = false;
                }

                if (validSection) {
                    storyValid = true;
                }
            }
        }
    } 
    // Branch for the Watson story path.
    else if (choice == 'B' || choice == 'b') {
        // First section in the Watson path.
        std::cout << "You have chosen WATSON" << std::endl;
        std::cout << "What do you want to do in WATSON?" << std::endl;
        std::cout << "1. Get the type 66 'HOON' and sell it for more eddies\n2. Go hang out with Lucy" << std::endl;
        std::cin >> section1;

        // Ensures the current section choice is valid before continuing.
        bool validSection = true;

        if (section1 == 1) {
            std::cout << "You are getting the type 66 'HOON' and selling it for more eddies to put on more chrome" << std::endl;
        } else if (section1 == 2) {
            std::cout << "You are going to hang out with Lucy!" << std::endl;
        } else {
            std::cout << "Invalid section choice for WATSON." << std::endl;
            validSection = false;
        }

        if (validSection) {
            // Second section in the Watson path.
            std::cout << "You continue through Watson. What's your next?" << std::endl;
            std::cout << "1. Make noise in night city by hitting some more merc jobs\n2. Get a bite with the crew" << std::endl;
            std::cin >> section2;

            // Results of second section choices
            if (section2 == 1) {
                std::cout << "You make noise in night city by hitting some more merc jobs." << std::endl;
            } else if (section2 == 2) {
                std::cout << "You get a bite with the crew." << std::endl;
            } else {
                std::cout << "Invalid second section choice for WATSON." << std::endl;
                validSection = false;
            }

            if (validSection) {
                // Third and final section in the Watson path.
                std::cout << "Last decision: choose how this night ends." << std::endl;
                std::cout << "1. Use more of your eddies to get chromed up\n2. Go back home with Lucy" << std::endl;
                std::cin >> section3;

                if (section3 == 1) {
                    std::cout << "You use more of your eddies to get chromed up." << std::endl;
                } else if (section3 == 2) {
                    std::cout << "You go back home with Lucy." << std::endl;
                } else {
                    std::cout << "Invalid third section choice for WATSON." << std::endl;
                    validSection = false;
                }

                if (validSection) {
                    storyValid = true;
                }
            }
        }
    } 
    // Handles invalid starting choices.
    else {
        std::cout << "Invalid destination choice." << std::endl;
    }

    // Determines the final ending based on the majority of choices the user has made.
    if (storyValid) {
        int ones = 0;
        int twos = 0;

        // Count the number of choices made for each option across all sections and notices your majority choices to give the user the right ending.
        if (section1 == 1) {
            ++ones;
        } else if (section1 == 2) {
            ++twos;
        }

        if (section2 == 1) {
            ++ones;
        } else if (section2 == 2) {
            ++twos;
        }

        if (section3 == 1) {
            ++ones;
        } else if (section3 == 2) {
            ++twos;
        }



        //These are the endings you get based on your majority choices
        if (ones > twos) {
            std::cout << "BAD ENDING: YOU WENT CYBERPSYCHO. YOU FEEL LIKE YOU CAN HANDLE ANYTHING AND TRY TO TAKE OUT SMASHER. YOU GET LUCY OUT. THE CREW DIES. YOU LIE THERE ABOUT TO DIE BUT YOU GO OUT IN A BLAZE OF GLORY AND A NIGHT CITY LEGEND." << std::endl;
        } else if (twos > ones) {
            std::cout << "GOOD ENDING: You leave with Lucy and start a new life on the moon together." << std::endl;
        } else {
            std::cout << "You survived the night with a wild story. It wasn't perfect, but you're still alive." << std::endl;
        }
    }
    return 0;
}