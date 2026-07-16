//welcome to my project for comp sci camp where i make a isekai game that involves alot of if statements
#include <iostream>
 
int main(){
 
    int choice;
 
    std::cout <<  "WELCOME TO YOUR ISEKAI ADVENTURE\n";
    
    std::cout << "Choose where you are reborn:\n";
    std::cout << "1. Zaristan, the richest country in the world.\n";
    std::cout << "2. Stalistan, a peaceful country of livestock and nature.\n";
    std::cout << "3. A dense forest near training samurai.\n";
    std::cin >> choice;
 //setting the choises for the isekai aswell as introduces it to you
    if (choice == 1) // first if statement for the choice which is self explanatory
    {
        int zaristanChoice;
 
        std::cout << "OOOOOOOOOOOOOOOOOOOO\n";
        std::cout << "You wake up in an alleyway of a massive city filled with markets, traders, and wealthy nobles.\n";
        std::cout << "The streets are covered in gold decorations, and giant towers reach into the sky.\n";
        std::cout << "You realize you have been reborn in Zaristan, the richest country in the world.\n\n";
        //first simple introduction to zaristan
 
        std::cout << "A merchant approaches you and notices you have nowhere to go.\n";
        std::cout << "\"You look lost, stranger. Do you need work or are you searching for something?\"\n\n";
 //first character introduced to isekai
        std::cout << "1. Work for the merchant and learn about the economy.\n";
        std::cout << "2. Explore the hidden streets beneath the city.\n";
 //gives you two options for your character
        std::cin >> zaristanChoice;
 
        if (zaristanChoice == 1)
        {
            int merchantChoice; // the merchant choice ends up a little diffrent than the others but still is good with its ending
 
            std::cout << "\nThe merchant teaches you how Zaristan became the richest nation.\n";
            std::cout << "You learn about trade, inventions, and how the nobles control the country.\n";
            std::cout << "After months of working, you discover the nobles are hiding something.\n\n";
 
            std::cout << "What will you do?\n";
            std::cout << "1. Reveal the truth to the people.\n";
            std::cout << "2. Join the nobles and gain wealth.\n";
 
            std::cin >> merchantChoice;
 
            if (merchantChoice == 1)
            {
                std::cout << "\nYou reveal the secrets of the nobles.\n";
                std::cout << "The people support you, but the nobles send hunters after you.\n";
                std::cout << "You escape the city and begin a new journey.\n";
                std::cout << "TO BE CONTINUED...\n"; //left it at to be continued due to it not being finished with the game and this is just a simple projevt
            }
            else if (merchantChoice == 2)
            {
                std::cout << "\nYou become wealthy and powerful.\n";
                std::cout << "However, the nobles only used you for your ideas.\n";
                std::cout << "When you become a threat, they betray you.\n";
                std::cout << "GAME OVER\n"; //here is a death and branch of the story line maybe i will add more
            }
        }
        else if (zaristanChoice == 2) //another choice added to the story line
        {
            int undergroundChoice;
 
            std::cout << "\nYou enter the underground world of Zaristan.\n";
            std::cout << "The beautiful city above hides a forgotten world beneath it.\n";
            std::cout << "You discover thieves, rebels, and people abandoned by the rich.\n\n";
 
            std::cout << "A rebel leader approaches you.\n";
            std::cout << "\"Help us change Zaristan or leave us behind.\"\n\n";
 
            std::cout << "1. Help the rebels.\n";
            std::cout << "2. Report them to the government.\n";
 
            std::cin >> undergroundChoice;
 
            if (undergroundChoice == 1) //
            {
                int escapeChoice;
 
                std::cout << "\nThe rebellion begins.\n";
                std::cout << "The government discovers your involvement and sends soldiers after you.\n\n";
 
                std::cout << "You need to escape.\n";
                std::cout << "1. Hide inside the royal palace.\n";
                std::cout << "2. Escape through the desert.\n";
 
                std::cin >> escapeChoice;
 
                if (escapeChoice == 1)
                {
                    std::cout << "\nThe royal guards find you.\n";
                    std::cout << "Your rebellion ends before it begins.\n";
                    std::cout << "GAME OVER\n";
                }
                else if (escapeChoice == 2)
                {
                    std::cout << "\nYou escape Zaristan and become a symbol of hope.\n";
                    std::cout << "TO BE CONTINUED...\n";
                }
            }
            else if (undergroundChoice == 2)
            {
                std::cout << "\nThe government rewards you with gold.\n";
                std::cout << "But you realize you betrayed innocent people for money.\n";
                std::cout << "You live with your decision forever.\n";
                std::cout << "ENDING: The Golden Betrayer\n";
            }
        }
    }
    else if (choice == 2)
    {
        int stalistanChoice;
 
        std::cout << "OOOOOOOOOOOOOOOOOOOO\n";
        std::cout << "You wake up inside a small wooden barn surrounded by fields and mountains.\n";
        std::cout << "The smell of fresh grass fills the air as animals walk around you.\n";
        std::cout << "You discover you have been reborn in Stalistan, a peaceful country known for livestock and nature.\n\n";
 
        std::cout << "An old man wearing a wizard robe walks toward you.\n";
        std::cout << "\"Interesting... I sensed a strange energy coming from you.\"\n";
        std::cout << "\"You may have a greater purpose in this world.\"\n\n";
 
        std::cout << "What will you do?\n";
        std::cout << "1. Ask the old mage to teach you magic.\n";
        std::cout << "2. Leave the village and create your own path.\n";
 
        std::cin >> stalistanChoice;
 
        if (stalistanChoice == 1)
        {
            int magicChoice;
 
            std::cout << "\nThe old mage accepts you as his student.\n";
            std::cout << "You spend months learning the secrets of magic.\n";
            std::cout << "However, magic requires discipline and patience.\n\n";
 
            std::cout << "The mage gives you two lessons to choose from.\n";
            std::cout << "1. Learn healing magic.\n";
            std::cout << "2. Learn destructive magic.\n";
 
            std::cin >> magicChoice;
 
            if (magicChoice == 1)
            {
                int healingChoice;
 
                std::cout << "\nYou master the ability to heal wounds and save lives.\n";
                std::cout << "One day, monsters attack the village.\n\n";
 
                std::cout << "What will you do?\n";
                std::cout << "1. Protect the villagers.\n";
                std::cout << "2. Run away and save yourself.\n";
 
                std::cin >> healingChoice;
 
                if (healingChoice == 1)
                {
                    std::cout << "\nYou use your magic to protect the village.\n";
                    std::cout << "The people of Stalistan recognize you as a hero.\n";
                    std::cout << "TO BE CONTINUED...\n";
                }
                else if (healingChoice == 2)
                {
                    std::cout << "\nYou escape while the village falls.\n";
                    std::cout << "The people remember you as a coward.\n";
                    std::cout << "GAME OVER\n";
                }
            }
            else if (magicChoice == 2)
            {
                int darkMagicChoice;
 
                std::cout << "\nYou learn powerful offensive magic.\n";
                std::cout << "The more power you gain, the harder it becomes to control.\n\n";
 
                std::cout << "A mysterious voice offers you even greater power.\n";
                std::cout << "1. Accept the forbidden magic.\n";
                std::cout << "2. Reject the offer.\n";
 
                std::cin >> darkMagicChoice;
 
                if (darkMagicChoice == 1)
                {
                    std::cout << "\nThe forbidden magic overwhelms your body.\n";
                    std::cout << "You lose control of your own power.\n";
                    std::cout << "GAME OVER\n";
                }
                else if (darkMagicChoice == 2)
                {
                    std::cout << "\nYou prove that true strength comes from control.\n";
                    std::cout << "The mage teaches you the final secrets of magic.\n";
                    std::cout << "TO BE CONTINUED...\n";
                }
            }
        }
        else if (stalistanChoice == 2) // from now on its basically thr same code but diffrent choices
        {
            int journeyChoice;
 
            std::cout << "\nYou leave the village behind and begin traveling across Stalistan.\n";
            std::cout << "You discover ancient ruins hidden deep in the countryside.\n\n";
 
            std::cout << "Inside the ruins you find two paths.\n";
            std::cout << "1. Enter the mysterious glowing door.\n";
            std::cout << "2. Search the abandoned treasure room.\n";
 
            std::cin >> journeyChoice;
 
            if (journeyChoice == 1)
            {
                std::cout << "\nThe door leads to an ancient magical chamber.\n";
                std::cout << "A powerful guardian awakens.\n";
                std::cout << "You are not ready for this battle.\n";
                std::cout << "GAME OVER\n";
            }
            else if (journeyChoice == 2)
            {
                int treasureChoice; //setting integer for the choice
 
                std::cout << "\nYou discover a legendary weapon hidden inside the ruins.\n";
                std::cout << "A message appears: 'Power without wisdom leads to destruction.'\n\n";
 
                std::cout << "1. Take the weapon.\n";
                std::cout << "2. Leave the weapon behind.\n";
 
                std::cin >> treasureChoice;
 
                if (treasureChoice == 1)
                {
                    std::cout << "\nThe weapon accepts you as its owner.\n";
                    std::cout << "You gain a powerful artifact.\n";
                    std::cout << "TO BE CONTINUED...\n";
                }
                else if (treasureChoice == 2)
                {
                    std::cout << "\nYou leave the weapon behind.\n";
                    std::cout << "The ruins collapse behind you.\n";
                    std::cout << "ENDING: The Wise Traveler\n";
                }
            }
        }
    }
    else if (choice == 3) // its still the same code 
    {
        std::cout << "OOOOOOOOOOOOOOOOOOOO\n";
        std::cout << "You wake up in a dense forest. The smell of pine fills the air as the sound of clashing swords echoes in the distance.\n";
        std::cout << "You quietly crawl behind a fallen tree and peek through the bushes.\n";
        std::cout << "A group of samurai are training under the watchful eye of an old master.\n";
        std::cout << "One wrong move could reveal your hiding spot.\n\n";
 
        std::cout << "What will you do?\n";
        std::cout << "1. Step out and ask to become their apprentice.\n";
        std::cout << "2. Sneak away and survive on your own.\n";
 
        int samuraiChoice;
        std::cin >> samuraiChoice;
 
        if (samuraiChoice == 1)
        {
            std::cout << "\nThe master notices your courage and allows you to stay.\n";
            std::cout << "You live the rest of your days protecting and serving the people.\n";
        }
        else if (samuraiChoice == 2)
        {
            std::cout << "\nYou slip deeper into the forest.\n";
            std::cout << "Without food or shelter, every day becomes a fight for survival you soon later die of starvation (you just spawned your weak asf).\n";
        }
        else
        {
            std::cout << "\nUnable to decide, you remain hidden until nightfall.\n";
        }
    }///here is where the code declines the users input and sets it in a loop or restart to the question the system asked
    else
    {
        std::cout << "Invalid choice. Please run the program again and enter 1, 2, or 3.\n";
    }
 
    return 0;
}
    

    




         

    



