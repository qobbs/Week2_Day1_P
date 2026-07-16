#include <iostream>
#include <random>
using namespace std;

char play_again(char game_choice, int& hp, int& score){
    if (hp > 0){
        cout << "Would you like to fight an other opponent (y/n)" << endl;
    }
    else{
        cout << "ggs you died" << endl;
        cout << "Would you like to play again (y/n)" << endl;
        hp = 300;
        score = 0;
    }
    
    cin >> game_choice;
    while (game_choice != 'N' && game_choice != 'n' && game_choice != 'Y' && game_choice != 'y'){
        cout << "Invalid choice please enter a valid input" << endl;
        cin >> game_choice;
    }

    return game_choice;
}

int hit(int flee_chance){
    random_device rd;
    mt19937 gen(rd()); 

    uniform_int_distribution<int> distrib(10,30);

    flee_chance = distrib(gen);

    return flee_chance;
}

int get_hit(int ranNum){
    random_device rd;
    mt19937 gen(rd()); 

    uniform_int_distribution<int> distrib(10,30);

    ranNum = distrib(gen);

    return ranNum;
}

int get_choice(int choice){
    cout << "" << endl;
    cout << "Please enter your choice: " << endl;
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

void fight (int& hp, int& score){
    
    int op_hp = 100;
    int choice = 0;
    int damage = 0;
    int attack = 0;
    int flee_chance = 0;
    int ranNum = 0;

    while ( hp > 0 && op_hp > 0) {
        cout << " " << endl;
        cout << "Would you like to: \n1.) Attack \n2.) Flee" << endl;
        choice = get_choice(choice);
        
        switch(choice){
            case 1:
                attack = get_hit(ranNum);
                op_hp -= attack;
                damage = get_hit(ranNum);
                hp -= damage;

                cout << "you did " << attack << " damage to your opponent" << endl;
                cout << "you took " << damage << " damage" << endl;
                cout << "" << endl;
                cout << "your hp is now " << hp << endl;
                cout << "your opponents hp is now " << op_hp << endl;
                
               
                break;

            case 2:
                flee_chance = hit(flee_chance);

                if (flee_chance == 1){
                    cout << "you fled the fight successfully!" << endl;
                    return;
                }
                else if(flee_chance == 2){
                    cout << "you could not flee :(" << endl;
                    
                }



        }
    }
    
    if (op_hp <= 0){
        
        if(hp > 0) {
            cout << "you defeated your opponent!" << endl;
            score ++;
        }
      
        
    }
   
    cout << "score = " << score << endl;
    
}

char start_choice(char game_choice){

    cout << "Would you like to fight an opponent (y/n)" << endl;
    cin >> game_choice;

    while (game_choice != 'N' && game_choice != 'n' && game_choice != 'Y' && game_choice != 'y'){
        cout << "Invalid choice please enter a valid input" << endl;
        cin >> game_choice;
    }

    return game_choice;
}

void greeting(){
   cout << "" << endl;
   cout << "Welcome to the chico fight club" << endl;
   cout << "" << endl;
}

int main(){

    int hp = 300;
    int score = 0;
    greeting();
    char game_choice = start_choice(game_choice);

    while (game_choice == 'Y' || game_choice == 'y'){
        fight(hp, score);
        game_choice = play_again(game_choice, hp, score);
    }
    
    if(game_choice == 'n' || game_choice == 'N'){
        cout << "goodbye" << endl;
    }

    return 0;
}