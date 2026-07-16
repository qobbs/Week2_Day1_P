#include <iostream>
#include <random>

int randomNum(){
     std::random_device rd; //random seed from our hardware

    std::mt19937 gen(rd()); // initializes our standard engine with seed

    std::uniform_int_distribution<int> distrib(1,100); // defines our range (min and max)


    return distrib(gen);
}

void playerAttack (int &enemyHp)
{
    int hit = randomNum();
    if (hit <= 75)
    {
        int damage = randomNum() % 20 +1;

        enemyHp -= damage;

        if (enemyHp < 0)
        {
            enemyHp = 0;
        }

        std::cout << "You hit the enemy for "
            << damage
            << "damage!!!!!!" << std::endl;
    }
    else {
        std::cout << "You missed unlucky ahhh" << std::endl;
    }
}


void enemyAttack(int &playerHp)
{
    int hit = randomNum();

    if (hit <= 70)
    {
        int damage = randomNum() % 15 + 1;
        playerHp -= damage;

        if (playerHp < 0)
        {
            playerHp = 0;
        }

        std::cout << "Enemy hit you for "
             << damage
             << " damage!" << std::endl;
    }
    else
    {
        std::cout << "Enemy missed!" << std::endl;
    }
}

void displayHealth(int playerHp, int enemyHp)
{
    std::cout << "\n--------------------------" << std::endl;
    std::cout << "Your HP: " << playerHp << std::endl;
    std::cout << "Enemy HP: " << enemyHp << std::endl;
    std::cout << "--------------------------" << std::endl;
}

int main(){
    //variables
    int hp = 100;
    int enemyHp = 100;
    char choice;



   

    
    
    
    std::cout << "Welcome to the ring defeat your opponet to win " <<std::endl;
    std::cout << "defeat the opponet to win!!!!!" << std::endl;
    std::cout << " Are You ready (Y or N)" << std::endl;
    std::cin >> choice;
    if (choice == 'N'){

        std::cout << "Well too bad let the fight begin" <<std::endl;
    }
        else {

        std::cout << "let the fight begin" << std::endl;


    }

    while (hp > 0 &&  enemyHp > 0) {
        displayHealth(hp,enemyHp);
    

    std::cout << "\nMoves" << std::endl;
    std::cout << "A - attack" << std::endl;
    std::cout << "F - Flee" << std::endl;
    std::cin >> choice;

    switch (choice) {

        case 'A':
        playerAttack(enemyHp);

        if (enemyHp > 0) {
            enemyAttack(hp);
        }

        break;

        case 'F':
        std::cout << "you fleed from the battle!" << std::endl;
        exit(0);

        default:
        std::cout << "Not an option" << std::endl;
    }
   
}


    
    
    
    
    return 0;
}

