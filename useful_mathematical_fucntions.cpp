#include <iostream>
using namespace std;
#include <cmath>

int main(){
    double a = 3.29;
    double b = 4;
    double c_max;
    double c_min;

    c_max= max (a,b); //max is used to find the maximum values between two numbers
    cout<< "The maximum value of c is " << c_max <<endl;

    c_min = min(a,b); //min is used to find the minimum values between two numbers 
    cout<<"The Minimun Value of c is "<< c_min<< endl;
    
    double c_pow = pow(3,2); //pow is used to use powers. The first number is the number itself and the second number to the power of what
    cout<<"The Value is "<< c_pow<< endl; 

    double c_sqr= sqrt(c_pow); //sqrt is used to find out the value of square root of a number 
    cout<< "The Value is "<< c_sqr<< endl;

    double c_abs = abs(-10); //abs is absolute value. It determines how far is the number from 0 
    cout<< "The Value is "<< c_abs<< endl;

    double c_round = round(a); //round function is used to find the round off number of a decimal number 
    cout<< "The value of c round is "<< c_round << endl;

    double c_ceil= ceil(a); //ceil function is used to find the ceiling function of a decimal number 
    cout<< "The value of c_ceil is "<< c_ceil << endl; 

    double c_floor= floor(a); //floor function is used to find the floor value of a decimal number
    cout<< "The value of c_floor is "<< c_floor << endl;

    return 0;
  
}