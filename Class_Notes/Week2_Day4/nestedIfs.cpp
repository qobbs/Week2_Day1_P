//learning and practicing nested if statements
//g++ nestedIfs.cpp -o program && ./program

#include <iostream>
#include <random>

void greeting(){
    std::cout << "Welcome to Lee's World-Bending Space Adventure!"
    << "You woke up in a ship, with none of your past memories intact."
    << "But you know one thing; you must survive." << std::endl;
}//end of void func

int main(){

    //random num gen.
    std::random_device rd; //gets a random seed from our hardware
    std::mt19937 gen(rd()); //initializes our standard engine with seed 
    std::uniform_int_distribution<int> distrib(1, 3); //defines our range (min and max)
    int randNum = distrib(gen); //holds our randomly generatorated number

    greeting();

    char choice;//user choice variable 

    //first choice
    std::cout <<"You see a bag laying on the floor and a window.\n"
    << "What do you do first?:"
    <<"A. Inspect the bag\nB. Look out the window" << std::endl;
    
    std::cin >> choice;//user input

    if (choice == 'A'){
        //second choice (A)
        std::cout << "You inspect the bag...\n"
        << "There's like.. hella spiders.\n"
        << "What do you do?\n"
        << "A. Flame torch the hell outta those spiders\nB. Befriend the spiders and be accepted into their hivemind" << std::endl;
        std::cin >> choice;//user input
        //third choice (A)
        if (choice == 'A'){
            std::cout << "You flame torch the hell outta them spiders.\n"
            << "They all burst into small, tiny, sad little wicks of light."
            << "...\nAnd suddendly, a wave of baby spiders pulse from the corpses of their mothers\n" 
            << "What do you do?:\n"
            << "A. Run.\nB. Accept your eight-legged fate" << std::endl;
        }//end of if
        //third choice (B)
        else if (choice == 'B'){
            std::cout << "You try to befriend the spiders.\n"
            << "How do you go about creating your new friendship?\n"
            << "A. Do a little dance.\nB. Do a sick backflip (you've never done one before)" << std::endl;
            std::cin >> choice;
            // if (choice == 'A'){

            // }//end of if

            if(choice == 'B'){
                switch (randNum){
                    case 1:
                        std::cout << "You do a sick AF backflip.\n"
                        << "But suddenly you lose momentum and land on your stomach.\n"
                        << "However, you are so nonchallant that you pass it off as a pushup.\n"
                        << "The spiders jump in excitement and invite you to be one of their own.\n"
                        << "It was the sickest backflip (and only backflip) they've ever seen\n"
                        << "\nFIN." << std::endl;
                        break;
                    case 2:
                        std::cout << "You do a sick AF backflip.\n"
                        << "...\n"
                        << "And again.\n"
                        << "...\n"
                        << "And again.\n"
                        << "The gravity inside the ship is too weak and you spin uncontrollably\n"
                        << "You never stop\n"
                        << "\nTHE END?" << std::endl;
                        break;
                    case 3:
                        std::cout << "You attempt a backflip and fail horribly.\n"
                        << "What did you expect? You've never done it before.\n"
                        << "You don't even fully fip around and land on your neck\n"
                        << "You die instantly on impact\n"
                        << "\nYOU DIED." << std::endl;
                        break;
                }//end of switch
            }//end of else if
        }//end of else if
    }//end of if

    // else if (choice == 'B'){

    // }//end of else if





    // switch (choice){ //switch 1
    //     case 'A':
    //         std::cout << "Oh..." << std::endl;
    //         std::cout << "Where in Ohio do you want to go?\nA. Rock n Roll Hall of Fame\nB. Zoo & Botanical Garden" << std::endl;
    //         std::cin >> choice;
    //         switch (choice){ //switch 2
    //             case 'A':
    //                 std::cout << "Rock and roll babyyy" << std::endl;
    //                 std::cout << "Nirvana or Korn?" << std::endl;
    //                 std::cin >> choice;
    //                 switch (choice){//switch 3

    //                 }
    //                 break;
    //             case 'B':
    //                 std::cout << "How zen of you" << std::endl;
    //                 break;
    //         }//end of switch
    //         break;
    //     case 'B':
    //       std::cout << "I've never been!" << std::endl;
    //       break;
    // }//end of switch

    // if (choice == 'A'){
    //     std::cout << "Oh..." << std::endl;
    //     std::cout << "Where in Ohio do you want to go?\nA. Rock n Roll Hall of Fame\nB. Zoo & Botanical Garden" << std::endl;
    //     std::cin >> choice;
    //     if(choice == 'A'){
    //         std::cout << "Rock and roll babyyy" << std::endl;
    //     }//end of if
    //     else if (choice == 'B'){
    //         std::cout << "How zen of you" << std::endl;
    //     }//end of else if
    // }//end of if

    // else if (choice == 'B'){
    //     std::cout << "I've never been!" << std::endl;
    // }//end of else if

    


    return 0;
}//end of main