
#include <iostream>

int main(){

    char answer;

    char choice;

    std::cout << "Welcome to my magical adventure!" << std::endl;
    std::cout << "You are greeted by a guard while walking through the streets" << std::endl;
    std::cout << " Do you greet him\n A.YES \n B.NO" << std::endl;
    std::cin >> choice;

    

    if (choice == 'A') {
        std::cout << " duh duh duh" <<std::endl;
        std::cout << "welcome I am the guard of the castle the king would like to meet you\n A. Follow the guard\n B. Don't follow the guard" <<std::endl;
        std::cin >> choice;

         if (choice == 'B') {
                std::cout << "You choose to ignore the guard he threatens to stab you\n A.You run away \n B. You taunt him" <<std::endl;
                std::cin >> choice; 
                if (choice == 'A') {
                std::cout << "You speed blitz him and he cant keep up. You escape (athletic ending)" << std::endl;
                    exit(0);
                }
                
                 if ( choice == 'B') {
                std::cout << "He respects your hussle and moves along. He leaves you alone (Aura ending)" << std::endl;
                exit(0);
                }
            
            }  //end of first B if 
            if (choice == 'A'){
            std::cout << "You meet the king he asks if you are homeless?\n A. You tell him your homeless.\n B. you insult him for thinking you are homeless." << std::endl;
            std::cin >> choice;
                
            
            if( choice == 'A') { 
                std::cout << "King blesses you with a mansion and you live happily ever after (Good ending)" << std::endl;

            }
            if(choice == 'B') { 
                std::cout << "He threatens you with excution and forces you out the castle you die because your actually homeless (Bad ending)" << std::endl;
                exit(0);

            }
            
            

        } //end of the king route
        
    }//end of first A if
     if (choice == 'B') {
    std::cout << "You shout NOOOOOOOOOOOOOOOOOOOOO and every one turns to look at you\n A. double down\n B.stop" <<std::endl; 
    std::cin >> choice;

    if (choice == 'B') {
            std::cout << "You stop and uppercut the guard and five other guards appear seeing the guard you just punched knocket out \n A.attempt to unlock your full potential \n B. Attempt to rizz up all the guards" << std::endl;
            std::cin >> choice;

            if(choice == 'A') {
                std::cout << " You attempt to unlock your full potential yelling with all your might the guards close in when you suddenly start floating and \nbecome a being of pure energy (Ascenion route)" << std::endl;
                exit(0);
            }
            if(choice == 'B') {
                std::cout << "You lay down your best pick up line and swoon all the guards (Heart route)" << std::endl;
                exit(0);
            }
            

        }

    if (choice == 'A') {
        std::cout << "NOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO!!!!!!\n A. keep going\n B. Move away" << std::endl;
        std::cin >> choice;
        
        if(choice == 'A') {
            std::cout << "You continue screaming then feel your heart explode (weird route)" << std::endl;
        }

        if (choice == 'B') {
            std::cout << "As you move yelling NOOOOOO you get in everyones face and they all beat your ass (Nonchalant ending)" << std::endl;
        }

    // if (choice == 'B') {
    //         std::cout << "You stop and uppercut the guard and five other guards appear seeing the guard you just punched knocket out \n A.attempt to unlock your full potential \n B. Attempt to rizz up all the guards" << std::endl;
    //         std::cin >> choice;

    //         if(choice == 'A') {
    //             std::cout << " You attempt to unlock your full potential yelling with all your might the guards close in when you suddenly start floating and become a being of pure energy (Ascenion route)" << std::endl;
    //         }
            

    //     }
    }

 }//end of the ego route

    return 0;
}//end main