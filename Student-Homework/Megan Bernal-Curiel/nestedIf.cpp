

#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
using namespace std;

int main() {
    srand(time(0));
int choice;      // Variable to store user's choices
int randomNum;   // For extra challenge
    cout << "========================================" << endl;
    cout << "   WELCOME TO MEGAN'S CAVE ADVENTURE" << endl;
    cout << "You wake up in an eerie dark cave with two paths ahead of you." << endl;

    // This is my first nest/Level 1
    cout << "\nWhat do you do?" << endl;
    cout << "1. Take the left path which looks dark and murky" << endl;
    cout << "2. Take the right path that has a glimmering mysterious light" << endl;
    cout << "Enter 1 or 2: ";
    cin >> choice;

    if (choice == 1) {
        // The left path
        cout << "\nYou walk down the dark, murky path. But you hearing water dripping" << endl;
        cout << "You come across a grimey wooden door. It's locked but you see a keyhole."<<endl;

        // This is my second nest/Level 2
        cout << "\nWhat do you do?" << endl;
        cout << "1. Search the ground for a key" << endl;
        cout << "2. Try to force the gate open" << endl;
        cout << "Enter 1 or 2: ";
        cin >> choice;  
        if (choice == 1) {
            // user finds key
            cout << "\nYou search around and find a rusty key under a rock!" << endl;
            cout << "You unlock the door and walk forward." << endl;
            cout << "You enter a large room with two treasure chests." << endl;

            // This is my third nest/Level 3
            cout << "\nWhich chest do you open?" << endl;
            cout << "1. The gold chest (super shiny and clean)" << endl;
            cout << "2. The wooden chest (plain but its okay..)" << endl;
            cout << "Enter 1 or 2: ";
            cin >> choice;

            if (choice == 1) {
                // Gold chest random ending 
                cout << "\nYou open the gold chest..." << endl;
                randomNum = rand() % 2;   // 0 or 1

                if (randomNum == 0) {
                    cout << "It's filled with treasure! GOLD, JEWELS, and DIAMONDS!" << endl;
                    cout << "YOU WIN! CONGRATULATIONS!" << endl;
                } else {
                    cout << "It's a trap! Poison darts shoot out from the walls!" << endl;
                    cout << "YOU DIED!! and u lose..." << endl;
                }
            } else if (choice == 2) {
                // The wooden chest 
                cout << "\nYou open the wooden chest..." << endl;
                cout << "Inside, you find a note that says: 'HA HA HA!'" << endl;
                cout << "Suddenly, the ceiling collapses! You try to escape!" << endl;
                cout << " YOU DIED!" << endl;
            } else {
                cout << "WRONG! You get eaten by a monster." << endl;
                cout << "ouu.. GAME OVER!" << endl;
            }

        } else if (choice == 2) {
            // if they try to push the gate instead of looking for the key
            cout << "\nYou push and shove the gate, but it won't budge." << endl;
            cout << "You hear a growling sound behind you..." << endl;
            cout << " A BEAR ATTACKS! ur dead..!" << endl;
        } else {
            cout << "Wrong choice. You panic and fall into a pit." << endl;
            cout << "once again.. GAME OVER!" << endl;
        }

    } else if (choice == 2) {
        // right path
        cout << "\nYou walk towards the glimmering mysterious light It leads you to a bridge." << endl;
        cout << "The bridge is old and creaky. With water below." << endl;

        // Nest/ Level 2 of the right path
        cout << "\nWhat do you do?" << endl;
        cout << "1. Cross the bridge carefully" << endl;
        cout << "2. Look for another way around" << endl;
        cout << "Enter 1 or 2: ";
        cin >> choice;

        if (choice == 1) {
            // if u cross the bridge 
            cout << "\nYou step onto the bridge slowly..." << endl;
            cout << "Halfway across, the bridge starts to break!" << endl;
            cout << "You make a run for it and reach the other side safely!" << endl;
            cout << "You find a village and friendly people welcome you." << endl;
            cout << " YOU ESCAPED! and got a good ending!" << endl;

        } else if (choice == 2) {
            // if u look for anothwer way 
            cout << "\nYou walk along the edge of the water and find a boat" << endl;
            cout << "You get in and row across. But the boat has a leak!" << endl;

            // 3rd nest/level 3 of right path
            cout << "\nWhat do you do?" << endl;
            cout << "1. Try to cup the water with your hands to get it out" << endl;
            cout << "2. Row faster and hope you make it" << endl;
            cout << "Enter 1 or 2: ";
            cin >> choice;

            if (choice == 1) {
                cout << "\nYou grab the water frantically, but it's too much." << endl;
                cout << "The boat sinks and you have to swim to shore." << endl;
                cout << "You make it to land, exhausted but alive." << endl;
                cout << "BUT THEN AN ANIMAL APPEARS! and you die..." << endl;
            } else if (choice == 2) {
                cout << "\nYou row as fast as you can!" << endl;
                cout << "You reach the shore just before the boat fills with water." << endl;
                cout << "You're safe, but you lost all your belongings." << endl;
                cout << " YOU MADE IT!" << endl;
            } else {
                cout << "WRONG! You panic and fall out of the boat." << endl;
                cout << "GAME OVER!" << endl;
            }

        } else {
            cout << "\n WRONG! You slip and fall off the bridge." << endl;
            cout << " GAME OVER!" << endl;
        }

    } else {
        cout << "WRONG! You stand still and a giant bat carries you away." << endl;
        cout << " GAME OVER!" << endl;
    }

   cout << "       THANK YOU FOR PLAYING!" << endl;


    return 0;
}