//g++ main.cpp -o program && ./program
#include <iostream>
#include <vector>
#include <string>
// using namespace std;

int main(){

    /*
    //vars
    int num1;
    int num2;
    int sum; //sum of num1 + num2
   
    //asking user for value for num1
    std::cout << "Give me a number! :" << std::endl;
    std::cin >> num1;

    ////asking user for value for num2
    std::cout << "Give me another number!: " << std::endl;
    std::cin >> num2;

    //adding values of num1 and num2 and putting in sum
    sum = num1 + num2;

    //the value of sum is printed
    std:: cout << "Here is our sum: " << sum;

    int num3;
    std::cout << "Give me a number to subtract from your sum :" << std::endl;
    std::cin >> num3;

    sum = sum - num3;
    std::cout << "Tadaaaa! :" << sum << std::endl;
 

    //variables

    /*
    int num1;
    int num2;
    char op;
    int total;

    std:: cout << "Insert first num: " << std::endl;
    std:: cin >> num1;

    std:: cout << "Insert second num: " << std:: endl;
    std:: cin  >> num2;

    std:: cout << "What operator?" << std:: endl;
    std:: cin >> op;

    //if the user wants to add
    if (op == '+'){
        total = num1 + num2;
    }//end of if

    //if the user wants to subtract
    else if (op == '-'){
        total = num1 - num2;
        
    }//end of else if

    else if (op == '*'){
        total = num1 * num2;
        
    }//end of else if

    else if (op == '/'){
        total = num1 / num2;
        
    }//end of else if

/*
    for (int x = 0; x != 3; x++){
        std::cout << "***" << std::endl;
    }//end of for
*/

//std:: cout << total;
/*
    for (int c = 0; c != 31; c++){
        std::cout << c << std::endl;
    }
*/

/*
//variables
 int num1;
 int num2;
 int total;
 char op;
 bool done = false;

 while (done != true){

    std::cout << "Insert a number pls: " << std::endl;
    std::cin >> num1;

    std::cout << "What operator???: " << std::endl;
    std::cin >> op;

    std::cout << "Insert your next number: " << std::endl;
    std::cin >> num2; 

    //if the user wants to add
    if (op == '+'){
        total = num1 + num2;
    }//end of if

    //if the user wants to subtract
    else if (op == '-'){
        total = num1 - num2;
    }//end of else if
 
    //if the user wants to multiply 
    else if (op == '*'){
        total = num1 * num2;
    }//end of else if

    //if the user wants to divide
    else if (op == '/'){
        total = num1 / num2;
    }//end of else if

    std::cout << "The answer is :" << total << std::endl;

    std::cout << "Are you done? Geez (Y/N): " << std::endl;
    char YN;
    std::cin >> YN;

    if(YN == 'Y'){
        done = true;
    }//end of if

    else{
        done = false;
    }//end of else
 }//end of while

 */

std::vector<std::string> fruit = {"pear", "pineapple", "orange", "dragonfruit", "peach"};

// fruit[2] = "apple"; // "pear" -> "apple"
// fruit[3] = "watermelon"; // "pineapple" -> "watermelon"
// fruit[0]= "bananas"; // "orange" -> "bananas"

// int index = 3;
// std::cout << fruit[index] << std::endl;

for (int index = 0; index < fruit.size(); index++) {
    std::cout << fruit[index] << std::endl;
}

// for loop that uses the vector size as a constraint
// run the command for everytime the condition is valid
// exit

// index++ // index = index + 1, update current variale to add 1




return 0;
}//end of main