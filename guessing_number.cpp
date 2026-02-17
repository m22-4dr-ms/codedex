#include <iostream>

int main (){

    int userGuess; 
    int guess = 67;

    std::cout<< "welcome to guessing the number game!!!!!!!!!";
    std::cout<< "\nguess which number i like most between \n 1\n 2\n 67\n";
    std::cout<< "your answer is :   \n";
    std::cin>>userGuess;

    if(userGuess == guess){
        std::cout<< "CORRECTTTT!!!!\n";
    }else {
        std::cout<<"wrong guess again\n";
    }


  return 0;
}