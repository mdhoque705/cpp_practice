#include <iostream>
#include <vector>

typedef std::string text_t; //typedef is used to create a easy to remember name for a data type that already exists. Typedef and using is basically used to create a new identifier for existing data types.   

typedef int wholenumbers_t;

int main(){
    text_t myname = "Md";
    std::cout << "My name is "<< myname << '\n'; 
    wholenumbers_t Age = 24 ;
    std::cout<< " My Age is "<< Age << '\n';

    //Instead of typedef we can use "using" as well
    using onechar_t = char; 
    onechar_t dollarsign = '$';
    std::cout<< "A Dollar Sign looks like "<< dollarsign<<'\n'; 
}