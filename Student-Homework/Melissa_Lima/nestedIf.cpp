//g++ H_W_ifs.cpp -o program && ./program

#include <iostream>

int main(){

    char option;

    std::cout << "You were in a plane that crashed in a Island. \nYou found a backpack, and inside of it you found." << std::endl;
    std::cout << "Knife \nLighter \nGiant water bottle \n15 meters rope \nAt the side a Tarp" << std::endl;
    std::cout << "What will you do?" << std::endl;
    std::cout << "A. Built a shelter \nB. Look for food." << std::endl;

    std::cin >> option;

    switch (option){ //switch 1.A path
        case 'A':
            std::cout << "At least you are safe for the night, sooo sleepy." << std::endl;
            std::cout << "Suddently you feel so cold, what will you do?" << std::endl;
            std::cout << "A. make a campfire with the lighter outside. \nB.Don't do anything." << std::endl;
            std::cin >> option;

            switch (option){//part 2.A - finished
                case 'A':
                    std::cout << "So warm, it will help me so much!" << std::endl;
                    std::cout << "At night you herd weird noises..." << std::endl;
                    std::cout << "A. You stay quiet inside of the shelter \nB. Go see what is doing the noise" << std::endl;
                    std::cin >> option;
                     
                    switch (option){
                        case 'A':
                            std::cout << "You were able to pass through the night. The rescue arrived the other day! \nYou survived!!" << std::endl;
                            break;
                        case 'B':
                            std::cout << "You went too far from the shelter and was attacked by a wild animal and... DIED!" << std::endl;
                            std::cout << "RIP!!!" << std::endl;
                            break;
                    }
                    break;
                case 'B':
                    std::cout << "During the night the temperature dropped and was hard to sleep." << std::endl;
                    std::cout << "You spend hours feeling the cold air..." << std::endl;
                    std::cout << "A.Use part of the tarp as a blanket and keep yourself warm \nB. Sleep without anything." << std::endl;
                    std::cin >> option;

                        switch(option){
                            case 'A':
                                std::cout << "You were able to keep yourself warm and go through the night..." << std::endl;
                                std::cout << "Thank God you guys saved me... \nAt the other day the rescue arrived." << std::endl;
                                break;

                            case 'B':
                                std::cout << "The ground where you slept was dirty and wet..." << std::endl;
                                std::cout << "You were not able to keep the heat in your boddy and died from hypothermia.\nRIP!" << std::endl;
                                break;
                        }
            }
            break;
        
        case 'B'://part 1. B
            std::cout << "You found fruits, but its getting dark and you still not have a place to sleep..." << std::endl;
            std::cout << "A.Improvise quickly a place to sleep \nB.Sleep out in the open area." << std::endl;
            std::cin >> option;

                switch(option){ //part 2.b > A
                    case 'A':
                        std::cout << "You still feel cold, but you rembered that you had a lighter..." << std::endl;
                        std::cout << "A.Make a small fire to stay warm. \nB.Decide to keep the lighter" << std::endl;
                        std::cin >> option;

                        switch(option){
                            case 'A':
                                std::cout << "The fire kept you warm for the night, and also help the rescue time to see you. \n Congrats You survived!!!" << std::endl;
                                break;

                            case 'B':
                                std::cout << "Even with you shaking because of the cold air you were able to survive until the rescue team found you!!" << std::endl;
                                break;

                        }
                    break;

                    case 'B':
                        std::cout << "The humidity of the air and ground began to take the heat of your body..." << std::endl;
                        std::cout << "You start to think what you can do to keep you warm." << std::endl;
                        std::cout << "A. Use the tarp as a blanket to keep you warm \nB.Don't do anything to protect yourself" << std::endl;
                        std::cin >> option;

                        switch(option){
                            case 'A':
                                std::cout << "You were able to keep youself warm, even without a shelter the rain could not touch you..." << std::endl;
                                std::cout << "You hear the sound of a helicopter... \nYou were saved by the rescue team!!!" << std::endl;
                                break;
                            
                            case 'B':
                                std::cout << "Start to rain and the wind was blowing hard... \nThe temperature droped fast and you didn't resist." << std::endl;
                                std::cout << "RIP!" << std::endl;
                                break;
                        }

                }

    }
    return 0;
}
