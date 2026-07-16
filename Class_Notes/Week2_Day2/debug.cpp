/this is my calculator! //ERROR 1: missing another /

include <iostream> //ERROR 2: missing #

void greet(){
    std::cout << "Welcome to my calc (that's short for calculator btw)!" << std::endl;
    std::cout << "You can use the following operators:" << std::endl;
    std::cout << "+\n-\n*\n/\n" << std::endl;
//ERROR 3: missing }

int multiply(int a, int b){
    return a * b;
}

int divide(int a, int b){
    return a / b;
}

int addition(int a, int b){
    return a + b;
}

int subtraction(int a, int b){
    return a - b;
}

int math(int a, int b, char op){
    switch(op){
        case '+':
            return addition(a, b);
        case '-':
            return subtraction(a, b);
        case '*':
            return multiply(a, b);
        case '/':
            return divide(a, b);
        default:
            std::cout << "Invalid operator!" << std::endl;
            return 0;
    }
}

 main(){ //ERROR 4: missing int

    int a;
    int b;
    char op //ERROR 5: missing ;

    greet();

    std::cout << "Give a number!" << std::endl;
    std::cin << a; //ERROR 6: >> wrong way

    std::cout << "Give me another number plz" << std::endl;
    std::cin >> b;

    std::cout << "What operator should be applied?" << endl; //ERROR 7: missing ::std
    std::cin >> op;

    while (op != '+' && op != '-' && op != '*' && op != '/'){
        std::cout << "That is not a valid operator, try again:" << std::endl;
        std::cin >> op;
    }

    int answer == math(a, b, op); //ERROR: 8: one too many =
    std::cout << "Answer: " << answer << std::endl;

    return 0;
}
