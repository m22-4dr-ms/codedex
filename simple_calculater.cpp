#include <iostream>
#include <math.h>

int main(){
    float num1;
    float num2; 
    char operation;

    std::cout<< "choose num1:   \n";
    std::cin>>num1;
    std::cout<< "choose num2:   \n";
    std::cin>>num2;

    std::cout<< "choose operation (+ - * /) :   \n";
    std::cin>>operation;


    if(operation == '+'){
        std::cout<< "result:  "<< num1 + num2;    
    }else if(operation == '-'){
        std::cout<< "result:  "<< num1 - num2;
    }else if(operation == '*'){
        std::cout<< "result:  "<< num1 * num2;
    }else if(operation == '/'){
        std::cout<< "result:  "<< num1 / num2;
    }else{
        std::cout<< "invalid operation try again\n";
    }


 return 0;

}