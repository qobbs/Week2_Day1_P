#include <iostream>
#include <random>

//player action roll
int randnum(){
std::random_device rd;
std::mt19937 gen(rd());
std::uniform_int_distribution<int> distrib(0, 100);
int random = distrib(gen);
//std::cout << random << std::endl;
return random;
}

//dragon damage roll
int erandnum(){
std::random_device rd;
std::mt19937 gen(rd());
std::uniform_int_distribution<int> distrib(0, 100);
int erandom = distrib(gen);
//std::cout << erandom << std::endl;
return erandom;
}

int main(){
    int roll = randnum();
    //dragon and player health respectively
    int EHP = 300;
    int HP = 100;
    char choices;
    
    std::cout << "You, a great Paladin revered by the Tronan Empire, enter the battlefield as your troops try to push through the invading War Barbarians when a great shadow decends\n" 
    << "You see the Divine War Dragon, a symbol of domination and power among the Barbarians that begins to demolish your troops with its tail spikes and golden fire breath\n"
    << "You must act quickly and slay the Barbarians' dragon to save your troops and your kingdom!\n"
    << "What do you do?\n"
    << "A. Fight the dragon head-on\nB. Lead the dragon away to a mountain pass\n" <<std::endl;
    std::cin >> choices;
    switch(choices){
        case 'A':
            if (roll == 0){
                std::cout << "You immeaditately lunge into position around the dragon and now ready to strike the dragon!" << std::endl;
            }
            else if (roll > 0 && roll <= 20){
                HP = HP - roll;
                std::cout << "You narrowly avoid a dragon breath but feel your shoulder singed by the blast!" << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
                
            }
            else if (roll > 20 && roll <= 50){
                HP = HP - roll;
                std::cout << "The dragon lunges at you and is able to smack you into a stone building and you feel your ribs and armor breaking!" << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (roll > 50 && roll <= 75){
                HP = HP - roll;
                std::cout << "The dragon flicks it's tail and shoots its barbed quills into your stomach, nearly making you collapse!" << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (roll > 75 && roll <= 90){
                HP = HP - roll;
                std::cout << "The dragon flies high into the sky and dives right next to you to grab and crush you in its grip before throwing you away!" << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (roll > 90 && roll <= 100){
                HP = HP - 1000;
                std::cout << "The dragon charges at you with speeds rivaling a jet, immeadiately grabbing you in its maw and biting you in half!" << std::endl;
                std::cout << "You died and failed to save your kingdom!" << std::endl;
            }
        break;
        case 'B':
            if (roll == 0){
                EHP = 0;
                std::cout << "Your horse, with magical enhancements from nearby mages, evades the dragon's attacks with ease and lead it directly to the mountain pass." << std::endl;
                std::cout << "There, men you stationed for reinforcements quickly get in position high in the canyon and begin rolling boulders down onto the dragon." << std::endl;
                std::cout << "With the boulders the size of carriages, the dragon is crushed under the immense weight and plummets down onto the sharp and rigid stone on the ground, ending its terror." << std::endl;
                std::cout << "You have stopped the dragon and caused the enemy forces to surrender with their prized weapon now a symbol for what may happen to them if they continue." << std::endl;
            }
            else if (roll > 0 && roll <= 50){
                HP = HP - roll;
                std::cout << "Your horse gallops as fast as it could, but the dragon swiped you off of your noble steed, making you hit the ground with a groan." << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (roll > 50 && roll <= 80){
                HP = HP - roll;
                std::cout << "Your valiant steed races across the battlefield to the mountain pass entrance, but is quickly shot along with yourself with dragon quills in your sides." << std::endl;
                std::cout << "You stumble off of your dying horse, vowing revenge for killing your trusted companion while you stare the dragon down with hatred." << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (roll > 80 && roll <= 100){
                HP = 0;
                std::cout << "You attempt to lead the dragon away on horseback, but sadly aren't fast enough to outrun the dragon's speed, ending up skewered in the dragon's talons." << std::endl;
            }
        break;
    }

    while (HP > 0 && EHP > 0){
          
        int roll = randnum();
        int eroll = erandnum();
        std::cout << "You are not dead yet! You have two choices to choose:\nA. Use a healing potion to heal your wounds\nB. Strike the dragon with your blade\nC. Block or dodge an incoming attack to have a chance to counterattack" << std::endl;
        std::cin >> choices;
        switch(choices){
            case 'A':
                if (roll >= 0 && roll <= 30){
                    HP = HP - 10;
                    std::cout << "Due to the chaos of the battle, you broke the potion and get magical shards inbedded in your hands." << std::endl;
                    std::cout << "You now have " << HP << "HP!" << std::endl;
                }
                if (roll > 30 && roll < 95){
                HP = 100;
                std::cout << "You use a healing potion and feel all of your wounds and fatigue go away!" << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
                }
                if (roll >= 95){
                    HP = HP + roll;
                    std::cout << "The potion you had was gifted and blessed by the gods, giving you a new divine aura." << std::endl;
                    std::cout << "You now have " << HP << "HP!" << std::endl;
                }
            break;
            case 'B':
                if (roll == 0){
                std::cout << "You missed!" << std::endl;
                }
                else if (roll > 0 && roll < 70){
                    EHP = EHP - roll;
                    std::cout << "You slashed the dragon and brought the dragon down to " << EHP << "HP!" << std::endl;
                }
                else if (roll >= 70){
                    EHP = EHP - roll;
                    std::cout << "You land a critical hit on the dragon's body, making it roar in pain and bringing it down to " << EHP << "HP!" << std::endl;
                }
            if (EHP > 0){
            std::cout << "After your attack, the dragon responds with its own." << std::endl;
            }
            if (eroll == 0 && EHP > 0){
                std::cout << "The dragon attempts to charge you, but you evade quickly and don't take any damage." << std::endl;
            }
            else if (eroll > 0 && eroll <= 30 && EHP > 0){
                HP = HP - eroll;
                std::cout << "The dragon is able to stab you with one of its claws and leaves a deep gash on your back." << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (eroll > 30 && eroll <= 50 && EHP > 0){
                HP = HP - eroll;
                std::cout << "The dragon decides to flap its wings to blind you and then breath fire that catches most of your arm." << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            else if (eroll > 50 && EHP > 0){
                HP = HP - 50;
                std::cout << "The dragon grabs a hold of you and drops you the equivalent of five stories, breaking your bones upon reaching the ground." << std::endl;
                std::cout << "You now have " << HP << "HP!" << std::endl;
            }
            break;
            case 'C':
                if (roll == 0){
                    EHP = EHP - 250;
                    std::cout << "You block the dragon's fire with your enchanted shield, then immeadiately thrust your blade into the dragon, dealing critical damage." << std::endl;
                    std::cout << "The dragon's HP is now down to " << EHP << "HP!" << std::endl;
                }
                else if (roll > 0 && roll <= 50){
                    std::cout << "You are able to roll out of the way of the dragon's quills and slashes, but are unable to get a counterattack." << std::endl;
                }
                else if (roll > 50 && roll <= 80){
                    HP = HP - 30;
                    std::cout << "You are able to dodge a slash done by the dragon, but only barely bring your shield up fast enough to block a tail swipe, launching you a few meters back." << std::endl;
                    std::cout << "You now have " << HP << "HP!" << std::endl;
                }
                else if (roll > 80 && roll <= 100){
                    HP = 0;
                    std::cout << "You attempt to block the dragon's dive, but the force and weight behind the attack breaks your shield and leaves you in a crater, impaled by the dragon's sharp claws." << std::endl;
                    std::cout << "You died valiantly, but ultimately failed to win the war and save your empire." << std::endl;
                }
            break;  
        }
    }
if (HP < 0){
    std::cout << "\n\n\n\n\nYou Died!" << std::endl;
}
if (EHP < 0){
    std::cout << "\n\n\n\n\nYou have won the war and saved your empire!" << std::endl;
}  
return 0;
}