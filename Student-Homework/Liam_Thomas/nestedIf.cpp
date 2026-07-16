#include <iostream>

int main(){

    char choice;

    std::cout << "You have been chosen by a higher power to reincarnate into a different realm!" << std::endl;
    std::cout << "Where would you like to go with the given choices?: " << std::endl;
    std::cout << "A. A war filled galaxy with techno-wizards, xenos, and demons being a constant\nB. A zombie apocalypse world where survival is treacherous and trust is lethal" << std::endl;
    std::cin >> choice;

    switch (choice){
    case 'A':
    std::cout << "You have chosen the Warhammer Route!" << std::endl;
    std::cout << "Your conciousness is uploaded into a newborn infant on a world that had previously fought off a Tau assault." << std::endl;
    std::cout << "With your understanding of the galaxy beyond growing as you grow older, you understand this universe is not for the faint hearted." << std::endl;
    std::cout << "At the crisp age of six, you decide your future with the three decisions available: " << std::endl;
    std::cout << "A. Begin training your body to become a warrior and join the ranks of the Imperium\nB. Study and learn about the world and tech around you to become a tech priest\nC. Give in to the dark forces that cloud your dreams and mind to become a Daemon and servant of Korn" << std::endl;
    std::cin >> choice;
    switch (choice){
        case 'A':
            std::cout << "You have chosen to begin training to become a soldier of the Imperium!" << std::endl;
            std::cout << "You are adept in skill but know that you can do much better." << std::endl;
            std::cout << "Will you train harder? Y or N" << std::endl;
            std::cin >> choice;
            switch(choice){
                case 'Y':
                std::cout << "You train much harder and show great talent, catching the attention of Imperium officials." << std::endl;
                std::cout << "With your great talent, they decide to forcefully enlist candidacy for becoming an Astarte." << std::endl;
                std::cout << "Over the years, you and your fellow battle brothers in the Ultramarines bring down hordes of xeno scum and bring glory to the God Emperor!" << std::endl;
                break;
                case 'N':
                std::cout << "You decide that your current skill is enough and eventually become a highly acclaimed soldier within your division." << std::endl;
                std::cout << "You rise to the rank of general by age thirty and bring death to the Daemons that attempt to invade." << std::endl;
                std::cout << "However, during an Ork invasion, a warband quickly overpowers your battalion and proceed to meet a gruesome end by Ork Power Claws during a final stand." << std::endl;
                break;
            }
            break;
        case 'B':
            std::cout << "You have chosen to begin training your mind and intelligence, leading to your quick ascension into the Imperium." << std::endl;
            std::cout << "Your skill in engineering and science catch the attention of the Adeptus Mechanicus, making you a tech priest." << std::endl;
            std::cout << "However, you feel as though a power is nagging your mind and that you can be more than what you are." << std::endl;
            std::cout << "Will you choose to experiment with this power or will you choose to leave it aside to instead focus on mastering your skills? Y or N" << std::endl;
            std::cin >> choice;
            switch(choice){
                case 'Y':
                std::cout << "You choose to delve deeper into the mysterious power and find out that you have the powers of a Psyker!" << std::endl;
                std::cout << "With your new abilities, you can feel the souls of machines with greater might and even attain powerful telekinesis." << std::endl;
                std::cout << "Although your skills as a tech priest don't improve much, your power allows your rank to ascend to importance for traveling the warp and assisting Astartes." << std::endl;
                break;
                case 'N':
                std::cout << "You choose to stay away from the power in fear of the Warp's taint and being influenced by the Chaos Gods." << std::endl;
                std::cout << "Instead, your mastery of science and technology ascend to greater heights and lead to your position as the best tech priest in the Imperium" << std::endl;
                break;
            }
        break;
        case 'C':
            std::cout << "You have chosen to become the servant of Korn and become a Chaos Daemon!" << std::endl;
            std::cout << "You feel demonic power and magic flowing through you as you now hold favor to the Blood God" << std::endl;
            std::cout << "Your body ages and transforms to that of an adult Daemon with an evergrowing bloodlust." << std::endl;
            std::cout << "You now have a choice whether to stay and wreak havoc upon your birth world or leave to meet your new god." << std::endl;
            std::cout << "Will you stay? Y or N" << std::endl;
            std::cin >> choice;
            switch(choice){
                case 'Y':
                std::cout << "You choose to stay and appease the War God with chaos and domination of your world!" << std::endl;
                std::cout << "You, along with Korn's servants, lay waste to your world and gain great favor from the Blood God." << std::endl;
                std::cout << "However, just as it seemed your ranking among Daemons would be with Korn's personal guard, Korn asks for more blood and entertainment, forcing you and the other forces to have a battle to the death until only one stood." << std::endl;
                std::cout << "Just as it seemed you were about to win against the final three Daemons, you get ambushed by Astartes and meet a gruesome end by the God Emperor's angels." << std::endl;
                break;
                case 'N':
                std::cout << "You choose to go to Hel and meet your demonic breathen!" << std::endl;
                std::cout << "This however causes other Daemons to scorn you for your cowardice and lack of ambition to appease their God." << std::endl;
                std::cout << "For your treachery, they throw you through the warp into the front lines of battle between Korn and Slaanesh." << std::endl;
                std::cout << "You are quickly overpowered by the more experienced Daemons of pain and are consumed by a Greater Daemon to ever suffer in its gut." << std::endl;
                break;
            }
            break;
    }
    break;

    case 'B':
    std::cout << "You have chosen the Zombie Route" << std::endl;
    std::cout << "You are born into the apocalyse under your dying mother whom is dying of bloodloss and will soon turn into a zombie." << std::endl;
    std::cout << "Your father takes you to safety after mercifully ending the dying mother and mourning her death." << std::endl;
    std::cout << "As you grow up, you are taught about basic survival and independence to survive on your own if your father ever passes." << std::endl;
    std::cout << "One day, when you are twelve, you and your father stumble upon a walker hoarde." << std::endl;
    std::cout << "Your father tells you he will distract and draw the hoarde towards him so you can run." << std::endl;
    std::cout << "You internally think if you should run and leave your father to die a gruesome death or go along with him so neither of you will be alone." << std::endl;
    std::cout << "Will you run? Y or N" << std::endl;
    std::cin >> choice;
    switch(choice){
        case 'Y':
        std::cout << "You choose to run and eventually get far enough away to rest against a tree while mourning the loss of the only person you have ever known or met." << std::endl;
        std::cout << "You look at what little belongings you in your backpack and see a small blanket, a map, a can of tomatoes, a lighter with little fuel, and small switchblade, and a compass." << std::endl;
        std::cout << "You think about resting for the night inside of a long, hollow log, but know that there is a town nearby using the map." << std::endl;
        std::cout << "Will you take the risk of finding better shelter instead of staying put? Y or N" << std::endl;
        std::cin >> choice;
        switch(choice){
            case 'Y':
            std::cout << "You choose the risk and decide to head to the nearby town in hopes of finding a secluded house to stay for the night." << std::endl;
            std::cout << "As you eventually get to the town, you look at the outskirts and see two houses." << std::endl;
            std::cout << "The first house is a old wooden house that is close to breaking down yet looks safe enough for the night. The smell of something decaying inside is not unnoticed by you." << std::endl;
            std::cout << "The second house is in a better condition with a fence being around the front yard and a lack of smell. However, your instincts tell you that something is wrong with the house." << std::endl;
            std::cout << "Will you enter the first house or the second house? 1 or 2" << std::endl;
            std::cin >> choice;
            switch(choice){
                case '1':
                std::cout << "You have chosen to enter the first house!" << std::endl;
                std::cout << "Upon opening the door and walking around, you hear shuffling of feet coming from the guest room." << std::endl;
                std::cout << "Do you open the door to fight whatever is inside? Y or N" << std::endl;
                std::cin >> choice;
                switch(choice){
                    case 'Y':
                    std::cout << "You prepare your switchblade before opening the door to see two zombies crack their heads in your direction." << std::endl;
                    std::cout << "You immeadiately kill one zombie by throwing the blade into its head and barely dodge the other's hand swipe." << std::endl;
                    std::cout << "Just as the other zombie begins to charge at you, you quickly pull the knife out of the first zombie and quickly end the second one." << std::endl;
                    std::cout << "Breathing a sigh of relief, you quickly pull the zombies out of the house into the front yard and go back inside to sleep the night away." << std::endl;
                    break;
                    case 'N':
                    std::cout << "You think that if the zombies didn't break out already that you would be safe for the night." << std::endl;
                    std::cout << "Lying in an old, dirty bed, you hear a scream from outside that quickly alerts you." << std::endl;
                    std::cout << "The zombies inside the house quickly break down the old door and look around for what made the noise." << std::endl;
                    std::cout << "You accidentally drop a vase from the side of the bed as you were preparing to defend yourself, making the zombies charge in your direction." << std::endl;
                    std::cout << "The zombies quickly break down the bedroom's door and charge at you, leaving no room for escape as you are eaten." << std::endl;
                    break;
                }
                case '2':
                std::cout << "You have chosen the second house due to its better defenses and homier vibe." << std::endl;
                std::cout << "As soon as you open the door, a man with a hockey mask grabs you inside and begins to beat you unconcious." << std::endl;
                std::cout << "Before you get knocked out, you hear the man telling his dog that they were going to get good eats tonight before feeling something plunge into your chest." << std::endl;
                break;
            break;
            }
        break;
        case 'N':
        std::cout << "You have chosen to stay in place for the night and sleep in the log." << std::endl;
        std::cout << "You sleep through the night but get awakened by the sound of footsteps and a howl." << std::endl;
        std::cout << "Immeadiately getting up and crawling out of the log, you see a man with a hockey mask and a dog walking towards something glimmering on the floor." << std::endl;
        std::cout << "You quietly get up and attempt to get away, but you step into a bear trap the man likely placed and scream in agony, alerting your location to the man." << std::endl;
        std::cout << "You hear a whistle before you feel teeth digging into your arm as you try to fight off the dog." << std::endl;
        std::cout << "However, the man approaches and soon shoots you with a gun quickly to not alert any zombies of his fresh meal." << std::endl;
        break;
        }
        break;
        case 'N':
        std::cout << "You tell your father that you don't want to be alone and thus choose to die together fighting." << std::endl;
        std::cout << "As the horde closes in, your father tells you that he was proud of you either way and that at least he got to be with next to you one last time." << std::endl;
        std::cout << "You both fight the zombie hoard as they surrounded and charged at you, but ultimately get worn down and consumed by the hoarde." << std::endl;
        break;
    break;
    }
return 0;
}
}