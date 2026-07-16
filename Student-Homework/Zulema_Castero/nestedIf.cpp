//g++ nisprac.cpp -o program
// ./program

#include <iostream>

int main() {
    char choice;

    std::cout << "Welcome Traveler!" << std::endl;
    std::cout << "Where would you like to go?" << std::endl;
    std::cout << "1. Mondstat \n2. Liyue \n3. Inazuma" << std::endl;

    std:: cin >> choice;

   
    if (choice == '1'){
        std::cout << "Welcome to the land of Anemo! \n1. You can become friends with the Knights of Favonius \n2. Become an apprentice of the knights" << std::endl;
        std::cin >> choice;
    
        if (choice == '1'){
                std::cout << "Welcome weary traveler!" << std::endl;
                std::cout << "I hear that you're not from around here" << std::endl;               
                std::cout << "Mind if I show you around for a bit, \n The name's Amber by the way, hope we get along well" << std::endl;
        }   
        else if (choice == '2'){
                std::cout << "So you must be the new recruit" << std::endl;                
                std::cout << "You'll be training under one of our knights that are on stand by" << std::endl;                
                std::cout << "His name is Lohen and will be your teacher to be a knight" << std::endl;     
        }          
        
    } 
    else if (choice == '2'){
        std::cout << "Welcome to the land of Geo! \n1. You can a sailor to try to get to another nation \n2. Become a merchant to earn money to travel without any worries" << std::endl;
        std::cin >> choice;
        
        if (choice == '1'){
            std::cout << "Won't be easy to try to be a sailor" << std::endl;              
            std::cout << "You'll need a crew to help you keep intact of your ship" << std::endl;                
            std::cout << "Be aware of your surroundings \n And watch out for anything in the sea as monsters still lerk" << std::endl;

        }
        else if (choice == '2'){
            std::cout << "Sell things you think people will like" << std::endl;              
            std::cout << "Use the money wisely and possibly as an advantage" << std::endl;     

        }

    }    
    else if (choice == '3'){
        std::cout << "Welcome to the land of Electro! \n1. You can continue being a merchant with the travelling funds you have earned \n2. Try to save the nation that has been under a terrible rule" << std::endl;
        std::cin >> choice;

        if (choice == '1'){
            std::cout << "Continue to sell things you think people will like" << std::endl;              
            std::cout << "Congrats on getting into this nation as it's difficult to get into without dying" << std::endl;  

        }
        else if (choice == '2'){
            std::cout << "You'll be joining along side the Kamisato Clan and Sangonomiya Clan" << std::endl;              
            std::cout << "They will be guiding the rebellion" << std::endl;                
            std::cout << "As they have already lost many \n And hope you'll be able to help them out" << std::endl;
            std::cout << "Your enemy is known as the Raiden Shogun and will judge you with Musou no Hitotachi" << std::endl;              
            std::cout << "You can either \n1.) Go head first \n2.) Be cautious" << std::endl; 
            
            std::cin >> choice;

            if (choice == '1'){
                std::cout << "Being killed by the Musou no Hitotachi both Clans will honor you by your service \n And will remember you as a brave comrade for fighting alongside with them" << std::endl;
            }
            else if(choice == '2'){
                std::cout << "You were struck with the Musou no Hitotachi but still lived.... \n You only came back with a missing arm as you had barely dodged the strick" << std::endl;
            }

        }
    }

    
 
    return 0;    
            


}