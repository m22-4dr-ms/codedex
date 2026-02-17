//celcius to fahrenheit F=(C*9/5)+32
//Fahrenheit to Celsius C=(F-32)*5/9
 
#include<iostream>

int main(){
    float temp;
    char choice;

    std::cout<<"Enter temperature value:  \n";
    std::cin>>temp; 

    std::cout<<"choose conversion:  \n"<<std::endl<<"C-CELSIUS  \n"<<"F-FAHRENHEIT   \n";
    std::cin>>choice;

    switch(choice){
        case 'C':
        case 'c':
          std::cout<<"results=  "<< (temp *9.0 / 5.0) + 32 << "F";

          break;

        case 'F':
        case 'f':
          std::cout<<"results=  "<<( temp - 32 )* 5.0 / 9.0 << "C";

          break;

          default:
          std::cout<<"wrong try again";

    }



}