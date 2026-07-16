//learning how to make a choose your own adventure game using nested if statements
//g++ homework_4.cpp -o program && ./program

#include <iostream>

//this is the main function where the adventure game starts
int main()
{
    char choice; //stores the user's choice

    //prints the welcome message
    std::cout << "Welcome to the magical adventure!" << std::endl;

    //asks the user to choose a place in France
    std::cout << "You are now at France for a trip!! Pick which place you are willing to visit?" << std::endl;
    std::cout << "A. Eiffel Tower \nB. Louvre Museum" << std::endl;
    std::cin >> choice;

    //checks if the user picked the Eiffel Tower
    if(choice == 'A')
    {
        std::cout << "Amazing choice!" << std::endl;

        //asks the user what to do at the Eiffel Tower
        std::cout << "You are now at the top of the Eiffel Tower. Suddenly, you realize the tower is leaning!!" << std::endl;
        std::cout << "A. Jump\nB. Take an elevator and pray for your life" << std::endl;
        std::cin >> choice;

        //checks if the user jumps
        if(choice == 'A')
        {
            std::cout << "Congrats! You landed safely on the rescue net!" << std::endl;
            std::cout << "The police ask you about what happened." << std::endl;

            //asks the final question
            std::cout << "Tell me the truth! \nWere you the one who wanted to destroy the Eiffel Tower by placing a nuclear explosive?" << std::endl;
            std::cout << "A. Yes\nB. No" << std::endl;
            std::cin >> choice;

            //good ending
            if(choice == 'A')
            {
                std::cout << "Good Ending!! Because you told the truth, the police let you go with only a warning." << std::endl;
            }//end of if

            //bad ending
            else if(choice == 'B')
            {
                std::cout << "Bad Ending!! Security cameras prove you lied, and you spend the rest of your life in jail." << std::endl;
            }//end of else if
        }//end of if

        //checks if the user takes the elevator
        else if(choice == 'B')
        {
            std::cout << "Nice choice!!" << std::endl;

            //asks the final question
            std::cout << "You later visited the mall and found a wallet on the floor!" << std::endl;
            std::cout << "A. Turn it in to security\nB. Keep the wallet" << std::endl;
            std::cin >> choice;

            //good ending
            if(choice == 'A')
            {
                std::cout << "Good Ending!! The owner thanks you!!" << std::endl;
            }//end of if

            //bad ending
            else if(choice == 'B')
            {
                std::cout << "Bad Ending!! Security catches you on camera and escorts you out." << std::endl;
            }//end of else if
        }//end of else if
    }//end of if

    //checks if the user picked the Louvre Museum
    else if(choice == 'B')
    {
        std::cout << "Great Choice!!" << std::endl;

        //asks where the user wants to go in the museum
        std::cout << "You are now at the Louvre Museum. Where would you like to go first?" << std::endl;
        std::cout << "A. Mona Lisa Exhibit\nB. Egyptian Exhibit" << std::endl;
        std::cin >> choice;

        //checks if the user picks the Mona Lisa
        if(choice == 'A')
        {
            std::cout << "You get to see the Mona Lisa!!" << std::endl;

            //asks the final question
            std::cout << "What would you like to do?" << std::endl;
            std::cout << "A. Take a selfie\nB. Buy a souvenir" << std::endl;
            std::cin >> choice;

            //good ending
            if(choice == 'A')
            {
                std::cout << "Good Ending! Your selfie turns out amazing!" << std::endl;
            }//end of if

            //bad ending
            else if(choice == 'B')
            {
                std::cout << "Bad Ending! The gift shop was closed!!" << std::endl;
            }//end of else if
        }//end of if

        //checks if the user picks the Egyptian Exhibit
        else if(choice == 'B')
        {
            std::cout << "You went to the Egyptian Exhibit!" << std::endl;

            //asks the final question
            std::cout << "What would you like to do?" << std::endl;
            std::cout << "A. Join a guided tour\nB. Explore on your own" << std::endl;
            std::cin >> choice;

            //good ending
            if(choice == 'A')
            {
                std::cout << "Good Ending! You learn so much from the tour guide!" << std::endl;
            }//end of if

            //bad ending
            else if(choice == 'B')
            {
                std::cout << "Bad Ending! You get lost in the museum and the mummy comes alive behind you!!" << std::endl;
            }//end of else if
        }//end of else if
    }//end of else if

    return 0;
}//end of main function

//Here are the 3 running commands
//cd /workspaces/Week2_Day1_P/Week2_Day4
//ls
//g++ homework_4.cpp -o program && ./program