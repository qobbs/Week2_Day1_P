//g++ adventure.cpp -o run && ./run

#include <iostream>

char choice;

int main(){

    std::cout << "welcome to your story" << std::endl;
    std::cout << "how will you choose to spend your day" << std::endl;
    std::cout << "1. study for your classes\n2. start gaming " << std::endl;
    std::cin >> choice;

if (choice == '1'){

    std::cout << "ok, lets study for class" << std::endl;
    std::cout << "what would you like to study\n1. c++\n2. math" << std::endl;
    std::cin >> choice;

    if (choice == '1'){
        std::cout << "what should we do with c++\n1. build a project\n2. study writting code" << std::endl;
        std::cin >> choice;

        if (choice == '1'){
            std::cout << "you made a new impressive project for your resume" << std::endl;
        }
        else if (choice == '2'){
            std::cout << "you have become very familiar with writing c++ code and are doing well in your class" << std::endl;
        }
    }
    else if (choice == '2'){

        std::cout << "math" << std::endl;
        std::cout << "how long will you study?\n1. 10 hours\n2. 1 hour" << std::endl;
        std::cin >> choice;

        if (choice == '1'){
            std::cout << "congrats you studied for 10 hours and passed your class!" << std::endl;
        }
        else if (choice == '2'){
            std::cout << "you didnt study enough and failed your next test" << std::endl;
        }
    }
}



else if (choice == '2'){
    std::cout << "ok, lets start gaming" << std::endl;
    std::cout << "what would you like to play\n1. casual\n2. competitive" << std::endl;
    std::cin >> choice;

    if (choice == '1'){
        std::cout << "nothing like some nice casual gaming" << std::endl;
        std::cout << "how long will you play for\n1. 1 hour\n2. 15 hours" << std::endl;
        std::cin >> choice;

        if (choice == '1'){
            std::cout << "you have a nice time playing and have the rest of the day to enjoy" << std::endl;
        }
        else if (choice == '2'){
            std::cout << "you used the entire day for gaming and now your grades will take a hit" << std::endl;
        }
    }
    else if (choice == '2'){
        std::cout << "ok, lets play some ranked" << std::endl;
        std::cout << "you get on but lose 5 games in a row in ranked" << std::endl;
        std::cout << "how will you respond\n1. queue ranked for the rest of the day\n2. rage quit" << std::endl;
        std::cin >> choice;

        if (choice == '1'){
            std::cout << "you decided to play more ranked and won 10 games in a row! congrats" << std::endl;
        }
        else if (choice == '2'){
            std::cout << "you rage quit your favorite game and never touch it again!" << std::endl;
        }
    }
}
    return 0;
}//end of main