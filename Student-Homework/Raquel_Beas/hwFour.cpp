/*
    @file
    @author
*/
#include <iostream>
using namespace std;

char cont_game(char start_choice){

    cout << "Would you like to play agin (y/n)" << endl;
    cin >> start_choice;

    while (start_choice != 'N' && start_choice != 'n' && start_choice != 'Y' && start_choice != 'y'){
        cout << "Invalid choice please enter a valid input" << endl;
        cin >> start_choice;
    }

    return start_choice;
}

int get_choice(int choice){
    cout << "" << endl;
    cout << "Please eneter your choice: " << endl;
    cin >> choice;
    cout << "" << endl;

    while (cin.fail()){
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Invalid input please try again" << endl;
        cin >> choice;
    }

    while (choice != 1 && choice != 2){
        cout << "Invalid input please try again" << endl;
        cin >> choice;
    }

    return choice;
}

int game(){
    
    int choice = 0;


    cout << "" << endl;
    cout << "Awsome lets plan your day!" << endl;
    cout << "" << endl;
    cout << "What would you like to do: \n1.) go to a local band's concert \n2.) go to a bar" << endl;
   
    choice = get_choice(choice);

           

    switch (choice){
        case 1:
            cout << "" << endl;
            cout << "awsome you choose to go to suppor a local band!" << endl;
            cout << "Here are your options for tonigt: \n1.) Band A \n2.) Band B" << endl;

            choice = get_choice(choice);

            switch (choice){
                case 1:
                    cout << "" << endl;
                    cout << "ohh Band A good choice!" << endl;
                    cout << "Band a is a rock band \nthe concert is being held at B Stadium" << endl;
                    cout << "What are outfit are you picking: \n1.) band t and jeans \n2.) black corset top" << endl;
                            
                    choice = get_choice(choice);

                    switch (choice){
                        case 1:
                            cout << "" << endl;
                            cout << "you picked the band t and jeans!" << endl;
                            cout << "You get some weird lookd but enjoy the concert" << endl;
                            cout << "Congrats you got a good ending!" << endl;

                            break;

                        case 2:
                            cout << "" << endl;
                            cout << "you picked the black corset top!" << endl;
                            cout << "you get a lot of compliments on your outfit \nand are even featured in a photo for the bands social media" << endl;
                            cout << "Congrats you got a good ending!" << endl;
        

                            break;


                    }
                    break;

                case 2:
                    cout << "" << endl;
                    cout << "Band B is quite interesting!" << endl;
                    cout << "the genere of music for Band B is unknwn \nthe concert is being held at person c's house" << endl;
                    cout << "What are you wearing to the concert: \n1.) an outfit your friend picked \n2.) crop top and shorts" << endl;

                    choice = get_choice(choice);

                    switch (choice){
                        case 1:
                            cout << "" << endl;
                            cout << "you choose an outfit your friend choose!" << endl;
                            cout << "this was a wise choice because when you went to go the outfit \n from your friends house you both ended up talking to much \nmeaning you missed the concert \nyou avoided the police that showed at the concert" << endl;
                            cout << "\n" << endl;
                            cout << "you got a good ending!" << endl;
                                    
                            break;
                                
                                case 2: 
                                    cout << "" << endl;
                                    cout << "you choose the crop top and shorts" << endl;
                                    cout << "You get to the concert and a few songs play \nthe police soon show up because \nof a noise complaint the concert \ngets shut down" << endl;
                                    cout << "\n" << endl;
                                    cout << "you got the bad ending :(" << endl;

                                    break;
                            }
                            break;

                    }
                    break;

        case 2:
            cout << "" << endl;
            cout << "looks like a good night to go to the bar!" << endl;
            cout << "This town has two main bars: \n1.) Bar M \n2.) Bar E" << endl;
                    
            choice = get_choice(choice);

            switch (choice){
                case 1:
                    cout << "" << endl;
                    cout << "You picked Bar M!" << endl;
                    cout << "Bar M has Kareoke tonight!" << endl;
                    cout << "you can: \n1.) Drink \n2.) Do kareoke" << endl;

                    choice = get_choice(choice);

                    switch (choice) {
                        case 1:
                            cout << "" << endl;
                            cout << "you choose to drink!" << endl;
                            cout << "the drinks tonigt are: \n1.) martini \n2.) closed beer can" << endl;

                            choice = get_choice(choice);

                            switch (choice) {
                                case 1:
                                    cout << "" << endl;
                                    cout << "you choose the martini!" << endl;
                                    cout << "You leave to the bathroom for a second \n and your drink gets spiked \nthe next day you don't feel to well" << endl;
                                    cout << "\n" << endl;
                                    cout << "you got the bad ending :(" << endl;

                                    break;
                                case 2:
                                    cout << "" << endl;
                                    cout << "you choose the closed beer can!" << endl;
                                    cout << "your night goes well nothing to eventful" << endl;
                                    cout << "\n" << endl;
                                    cout << "you got a good ending" << endl;

                                    break;


                            }

                            break;

                        case 2:
                            cout << "" << endl; 
                            cout << "you choose to do kareoke!" << endl;
                            cout << "You have an amazing time singing and make some new friends!" << endl;
                            cout << "\n" << endl;
                            cout << "you got a good ending!" << endl;

                            break;


                    }

                    break;

                case 2:
                    cout << "" << endl;
                    cout << "you picked Bar E" << endl;
                    cout << "the drinks tonigt are: \n1.) martini \n2.) closed beer can" << endl;

                    choice = get_choice(choice);

                    switch (choice) {
                                    
                        case 1:
                            cout << "" << endl;
                            cout << "you choose the martini!" << endl;
                            cout << "You leave to the bathroom for a second \nand your drink gets spiked \nthe next day you don't feel to well" << endl;
                            cout << "\n" << endl;
                            cout << "you got the bad ending :(" << endl;

                            break;

                        case 2:
                            cout << "" << endl;
                            cout << "you choose the closed beer can!" << endl;
                            cout << "your night goes well nothing to eventful" << endl;
                            cout << "\n" << endl;
                            cout << "you got a good ending" << endl;

                            break;
                    }

            }

            
            
             

        
    }   
    
    return 0;
}

char get_choice(char start_choice){

    cout << "Would you like to start this mystical whimsical magical adventure (y/n)" << endl;
    cin >> start_choice;

    while (start_choice != 'N' && start_choice != 'n' && start_choice != 'Y' && start_choice != 'y'){
        cout << "Invalid choice please enter a valid input" << endl;
        cin >> start_choice;
    }

    return start_choice;
}

int main(){
    char start_choice = get_choice(start_choice);

    while (start_choice == 'Y' || start_choice == 'y'){
      
        game();
        cout << "" << endl;
        start_choice = cont_game(start_choice);
        
    }
    
    return 0;
}
