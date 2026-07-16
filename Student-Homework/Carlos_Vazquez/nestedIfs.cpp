//learning and practicing nested if statements
//g++ nestedIfs.cpp -o program && ./program

#include <iostream>

int main(){
    //var for the player's choice
    std::string choice;

    //greeting and starting options
    std::cout << "WELCOME TO Your Journey in Homelessness" << std::endl;
    std::cout << "choose path\nA. Rural town\nB. Big City" << std::endl;
    std::cin >> choice;


    //when player starting choice is "Rural Homeless Man" 
    if (choice == "A" || choice == "a"){
        std::cout << "You're a homeless man that lives in a rural town." << std::endl;
        std::cout << "What would you like to do?\nA. Go to a random farm\nB. Go to a gas station" << std::endl;
        std::cin >> choice;


        //when player's second choice is to go to a farm
        if (choice == "A" || choice == "a"){
            std::cout << "You decided to go to a farm and you're now hungry" << std::endl;
            std::cout << "What would you like to do?\nA. Ask the owners nicely for food\nB. steal some crops" << std::endl;
            std::cin >> choice;
            
            //when player's thrid choice is to make peace
            if (choice == "A" || choice == "a"){
                std::cout << "You decided to ask the owners nicely" << std::endl;
                std::cout << "the old couple that own the farm were generous enough to give you crops and beef jerky for free :)\nYou live to see another day." << std::endl;

             //when player's thrid choice is to become a theif
            }else if (choice == "B"|| choice == "b"){
                std::cout << "You decided to steal crops from the old couple that owns the farm" << std::endl;
                std::cout << "The old man is a retired veteran\nand you ended up on the side of milk cartons after an unsuccessful heist :(";
            }

         //when player's second choice is "Gas Station tweaker"
        }else if(choice == "B"|| choice == "b"){
            std::cout << "You decided to go to a gas station" << std::endl;
            std::cout << "What would you like to do?\nA. Dumpster Dive\nB. Become a Beggar" << std::endl;
            std::cin >> choice;

            //when player's third choice is dumpster diving
            if (choice == "A" || choice == "a"){
                std::cout << "You decided to go dumpster diving" << std::endl;
                std::cout << "Unfortunately, as you were dumpster diving, your rival, 'Sam the Racoon whisperer' catches you lacking\nand sends his army of racoons to ambush you." << std::endl;
                std::cout << "All that remains of you is a torn-up boot" << std::endl;

             //when player's third choice is becoming a beggar
            }else if (choice == "B"|| choice == "b"){
                std::cout << "You decided to become a beggar at the gas station" << std::endl;
                std::cout << "You accumulate enough money to buy a gas station hotdog" << std::endl;
                std::cout << "Unfortunately, a teenager with Meta glasses walks up to you\nand throws a microwaved honeybun at you and steals your hotdog money :(" << std::endl;
            }
        
        }
       

    //when player's starting choice is to become a "City Homeless man"
    }else if (choice == "B"|| choice == "b"){
        std::cout << "You are a homeless man in Stockton" << std::endl;
        std::cout << "What would you like to do?\nA. Mug Someone\nB. scavage for food" << std::endl;
        std::cin >> choice;

        //when player's second choice is becoming a theif
        if (choice == "A" || choice == "a"){
            std::cout << "You feel a surge of desparation for dough and malice" << std::endl;
            std::cout << "select your target:\nA. Random Teenager\nB. E Scooter kid" << std::endl;
            std::cin >> choice;
            
            //when player's thrid choice is to rob a random teenager
            if (choice == "A" || choice == "a"){
                std::cout << "You decided to try your luck robbing a random teenager." << std::endl;
                std::cout <<  "You appear infront of the teenager while holding a rusty knife." << std::endl;
                std::cout <<  "The teenager was ripping a blinker and decides to blow the fumes directly to your face." << std::endl;
                std::cout << "Unfortunately, your fragile lungs couldn't handle the fumes and you collapse in front of the teenager" << std::endl;
                std::cout << "The teenager then takes a picture of you and posts it on social media :(" <<std::endl;

             //when player's thrid choice is to rob an e scooter kid
            }else if (choice == "B"|| choice == "b"){
                std::cout << "You see a random kid on an E scooter being a nusance and ambush the kid when he stops" << std::endl;
                std::cout << "He didn't put up much of a fight and you steal the scooter and pawn it off for $800" << std::endl;
                std::cout << "You can now afford 2 weeks worth of fast food with your new fortune!" << std::endl;

            }

         //when player's second choice is to scavage for food
        }else if (choice == "B"|| choice == "b"){
            std::cout << "You decide to go to a Little Ceasar's to look for food" << std::endl;
            std::cout << "What would you like to do?\n3A. Go to the alleyway on the left to dumpster dive\n3B. Go inside toask for food" << std::endl;
            std::cin >> choice;

            //when player's third choice is to go dumpster diving at the Little Ceasar's
            if (choice == "A" || choice == "a"){
                std::cout << "You decide to go to the alleyway to look for thrown away pizza" << std::endl;
                std::cout << "Unfortunately, as you were dumpster diving, your opp, 'Craig the Pidgeon trainer' catches you lacking\nand sends his flock of pidgeons to pick you up and fly you away." << std::endl;
                std::cout << "All that remains of you is a torn-up beanie" << std::endl;

            
             //when player's third choice is to ask for food at the Little Ceasar's
            }else if (choice == "B"|| choice == "b"){
                std::cout << "You go inside the Little Ceasar's to ask for food" << std::endl;
                std::cout << "The lady at the counter gives you a single Crazy Puff." << std::endl;
                std::cout << "Fueled by hunger and anger you throw the cashier out the window and run away with Hot and Ready pizza" << std::endl;
            }
        }
    }



    return 0;
}//end main




    // std::cout << "Welcome to lee's magical adventure!" << std::endl;
    // std::cout << "Where do you want to go?" << std::endl;
    // std::cout << "A. Ohio, USA\nB. Kyoto, Japan" << std::endl;

    // std::cin > choice;
    
    // switch (choice){
    //     case 'A':
    //      std::cout <<"Oh..." << std::endl;
    //      std::cout << "Where in Ohio do you want to go?\n A. Rock n Roll Hall of Fame\nB. Zoo & Botanical Garden" <<std::sndl
    //      std::cin >> choice;
    //      break;
    //     case 'B':
    //      std::cout << "How zen of you" << std::endl;
    //      break;
    //     }
    //     break;
        
    // }


    // if (choice == 'A'){
    //     std::cout <<"Oh..." << std::endl;
    //     std::cout << "Where in Ohio do you want to go?\n A. Rock n Roll Hall of Fame\nB. Zoo & Botanical Garden" <<std::sndl
    //     std::cin >> choice;
    //     if(choice == 'A'){
    //         std::cout << "Rock and roll babyyy" << std::endl;
    //     }else if(choice == 'B'){
    //         std::cout << "How zen of you" << std::endl;
    //     }
    // }
