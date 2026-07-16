//Programing "My Magical Adventure" using nested if statements 

#include <iostream>

int main() {

    std::string choice = ""; 

    std::cout << "Welcome to Gerardo's Magical Adventure! ";
    std::cout << "Where would you like to travel to? ";
    std::cout << "\nA. Japan \nB. Portugal ";

    std::cin >> choice;

    
    while (choice != "A" && choice != "B") {
        std::cout << "Sorry, that is not a valid input. Please choose from the following: 'A' or 'B' ";
        std::cin >> choice;
    }//end of while loop

        if (choice == "A") { 
            std::cout << "Your destination is, Japan. An excellent place if you are into JDM vehicles and drift racing! ";
            std::cout << "Where in Japan would you like to travel exactly? ";
            std::cout << "\nA. Kyoto, Japan \nB. Okinawa, Japan ";

            std::cin >> choice;
                if (choice == "A") { 
                    std::cout << "Kyoto, Japan. Excellent choice! Known for its excellent hiking and historic value world wide! ";
                    std::cout << "What activity would you like to participate in? ";
                    std::cout << "\nA. Kyoto Railway Museum \nB. Traditional Tea Ceremony in Kimono at Maikoya ";

                    std::cin >> choice;
                        if (choice == "A") {
                            std::cout << "Kyoto Railway Museum. What a great option! You have a very safe end of your trip now! ";
                            std::cout << "You Survived Live and Well Until the Very End! Well Done and Great Decision Making! ";
                        } //end of nested if-2 //end of storyline A - A - A

                        else if (choice == "B") {
                            std::cout << "Traditional Tea Ceremeny? What a poor decision. You have been poisoned! ";
                            std::cout << "Unfortunaly you did not survive. Better luck in the next life! Make Better decisions. ";
                        } //end of nested else if-2 //end of storyline A - A - B
                } //end of nested if-1

                else if (choice == "B") {
                    std::cout << "Okinawa, Japan. Great place to choose! Rich in a history that contrasts mainland Japan, as well as a vast array of island chains! ";
                    std::cout << "What activity would you like to participate in during your stay? ";
                    std::cout << "\nA. Kerama Islands \nB. Okinawa World ";

                    std::cin >> choice;
                        if (choice == "A") {
                            std::cout << "Kerama Islands is a great place to go snorkling. Excellent Choice! ";
                            std::cout << "You Survived Live and Well Until the Very End! Well Done and Great Decision Making! ";
                        } //end of nested if-2 //end of storyline A - B - A

                        else if (choice == "B") {
                            std::cout << "Okinawa World. What a beautiful place to learn about Okinawa's amazing history! ";
                            std::cout << "You Survived Live and Well Until the Very End! Well Done and Great Decision Making! ";
                        } //end of nested else if-2 //end of storyline A - B - B
                } //end of nested elseIf-1
        } //end of if

        else if (choice == "B") {
            std::cout << "Your destination is Portugal. I hear the beaches are beautiful this time of year! ";
            std::cout << "Where in Portugal would you like to travel to? ";
            std::cout << "\nA. Lisbon, Portugal \nB. Azore Island's, Portugal ";

            std::cin >> choice;
                if (choice == "A") {
                    std::cout << "Lisbon Portugal. Such beautiful architecture that is found there! Excellent Choice. ";
                    std::cout << "What activity would you like to participate in during your stay? ";
                    std::cout <<  "\nA. TukTuk Tour \nB. Lisbon Luxury Sunset Boat Tour ";

                    std::cin >> choice;
                        if (choice == "A") {
                            std::cout << "TukTuk tours are alwasy fun! Unfortunatly for you though, this will be your last. ";
                            std::cout << "Unfortunaly you did not survive. Better luck in the next life! Make Better decisions. ";                            
                        } //end of nested if-2 //end of storyline B - A - A

                        else if (choice == "B") {
                            std::cout << "Lisbon Luxury Sunset Boat Tour. Boat tours are always a great time. Hopefully you get to swim a little as well! ";
                            std::cout << "You Survived Live and Well Until the Very End! Well Done and Great Decision Making! ";                       
                        } //end of nested else if-2 //end of storyline B - A - B
                } //end of nested if-1

                else if (choice == "B") {
                    std::cout << "Azores Islands! You know I actually have a few friends who's families decend from there. Great choice and great beaches! ";
                    std::cout << "What activity would you like to participate in during your stay? ";
                    std::cout << "\nA. Terra Nostra Geothermal Pools \nB. Whale watching in the Atlantic ";

                    std::cin >> choice;
                        if (choice == "A") {
                            std::cout << "Terra Nostra Geothermal Pools. Usually a fun choice, if you would be so lucky to not overheat! ";
                            std::cout << "Unfortunaly you did not survive. Better luck in the next life! Make Better decisions. ";                    
                        } //end of nested if-2 //end of storyline B - B - A

                        else if (choice == "B") {
                            std::cout << "Whale Watching in the Atlantic. Usually awesome, if whales weren't so hungry this tie of year. ";
                            std::cout << "Unfortunaly you did not survive. Better luck in the next life! Make Better decisions. ";                  
                        } //end of nested else if-2 //end of storyline B - B - B
                } //end of nested else if-1
        } //end of else 

    return 0;
}