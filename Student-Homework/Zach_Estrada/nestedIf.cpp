#include <iostream>

int main()
{
    int choice1, choice2, choice3;

    std::cout << "choose Your Own Adventure!\n\n";

    std::cout << "You discover a mysterious cave while hiking.Will you:\n";
    std::cout << "1. Enter the cave.\n";
    std::cout << "2. Walk away.\n";
    std::cout << "Enter your choice(type your number): ";
    std::cin >> choice1;

    if (choice1 == 1){

        std::cout << "\nThe cave grows darker until you reach a fork in the path. Will you:\n";
        std::cout << "1. Take the left tunnel.\n";
        std::cout << "2. Take the right tunnel.\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice2;

        if (choice2 == 1){

            std::cout << "\nYou find an old treasure chest. Will you:\n";
            std::cout << "1. Open the chest.\n";
            std::cout << "2. Leave it alone.\n";
            std::cout << "Enter your choice: ";
            std::cin >> choice3;

            if (choice3 == 1){
                std::cout << "The chest beginins to shake violently as you try and open the latch.\nYou feel the ground begin to shake with it.\nAs you look up, you see plenty of rocks begin to fall from the top of\nthe cave and it finally sets in that the cave is on its way to collapsing.\nYou run back towards the beggining of the cave, but it was too late. \nThe opening has been sealed by the falling rocks.\nAs you claw at the rocky structure, the rocks above you start falling faster and faster,\nand very quickely you become crushed by the weight, \nforever crushed inbetween the cave and the sealed entrance.\nAll because of your greed.\n";
            }
            else if (choice3 == 2){
                std::cout << "You leave empty-handed but you leave with your life, which you would think was a given, but you would be surpised. \n";
            }
        }
        else if (choice2 == 2){

            std::cout << "\nYou walk away, but as you are continuing your hike, you come across a sleeping bear. It looks about full grown, so a altercation with said bear would probably be no bueno. Will you:\n";
            std::cout << "1. Sneak past it.\n";
            std::cout << "2. Run away..\n";
            std::cout << "Enter your choice: ";
            std::cin >> choice3;

            if (choice3 == 1){
                std::cout << "Terrible decision. The bear wakes up and chases you, and you barely get away with your life. What were you thinking?\n";
            }
            else if (choice3 == 2){
                std::cout << "You safely escape before the bear notices you.\n";
            }
        }
    }
    else if (choice1 == 2){

        std::cout << "\nYou continue hiking and find an abandoned cabin.\n";
        std::cout << "1. Go inside.\n";
        std::cout << "2. Keep hiking.\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice2;

        if (choice2 == 1){

            std::cout << "\nInside is a mysterious map. It looks like it loops back toward the cave, but you are unsure exactly how to read paper maps, as you are only used to using maps on your phone.Will you:\n";
            std::cout << "1. Follow the map.\n";
            std::cout << "2. Ignore it.\n";
            std::cout << "Enter your choice: ";
            std::cin >> choice3;

            if (choice3 == 1){
                std::cout << "The map leads you to hidden treasure.\n";
            }
            else if (choice3 == 2){
                std::cout << "You miss the adventure of a lifetime.\n";
            }
        }
        else if (choice2 == 2){

            std::cout << "\nNight begins to fall.\n";
            std::cout << "1. Camp for the night.\n";
            std::cout << "2. Try to hike home in the dark.\n";
            std::cout << "Enter your choice: ";
            std::cin >> choice3;

            if (choice3 == 1){
                std::cout << "You rest safely and make it home the next morning.\n";
            }
            else if (choice3 == 2){
                std::cout << "You become lost in the woods until rescuers find you.\n";
            }
        }
    }

    return 0;
}