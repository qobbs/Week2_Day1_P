#include <iostream>

int main()
{
    int choice;
//intro
    std::cout << "welcome to my crew\n";
    std::cout << "your looking for hidden treasur.\n\n";
//first choice
    std::cout << "there is a road to start.\n";
    std::cout << "1. go left\n";
    std::cout << "2. go right\n";
    std::cout << "enter your choice: ";
    std::cin >> choice;

    if (choice == 1)
    {
   //second choice     
        std::cout << "\nyou find a river.\n";
        std::cout << "1. swim across\n";
        std::cout << "2. build a quick raft\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;
//if they swim
        if (choice == 1)
        {
 // third choice           
            std::cout << "\ntheres a crocodile appears!\n";
            std::cout << "1. fight it\n";
            std::cout << "2. Swim back\n";
            std::cout << "enter your choice: ";
            std::cin >> choice;
//last choice for path
            if (choice == 1)
            {
               //bad ending 
                std::cout << "\nthe crocodile killed you\n";
            }
            else
            {
                //good ending
                std::cout << "\nyou escape safely and find the treasure!\n";
            }
        }
        else
        {
            std::cout << "\nyour raft works perfectly and you reach the hidden treasure!\n";
        }
    }
    //other path
    else if (choice == 2)
    {
    //second choice
        std::cout << "\nyou discover a dark cave.\n";
        std::cout << "1. enter the cave\n";
        std::cout << "2. walk around it\n";
        std::cout << "enter your choice: ";
        std::cin >> choice;

//if they go in cave
        if (choice == 1)
        {
           //third choice
            std::cout << "\nyou find a sleeping dragon.\n";
            std::cout << "1. sneak past\n";
            std::cout << "2. attack the dragon\n";
            std::cout << "enter your choice: ";
            std::cin >> choice;

            if (choice == 1)
            //kast choice
            {
                //good ending
                std::cout << "\nyou quietly pass the dragon and find the treasure!\n";
            }
            else
            {
                //bad ending
                std::cout << "\nthe dragon kills you!\n";
            }
        }
        else
        {
            //other bad ending
            std::cout << "\nyou get lost in the forest and never find the treasure.\n";
        }
    }
    else
    { 
        //if they put something thats not 1 or 2(incorrect input)
        std::cout << "\nrestart the game.\n";
    }

    return 0;
}