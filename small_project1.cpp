#include <iostream>
using namespace std;
#include <cmath>

// We are trying to find out the hypotenuse of a right angle traingle 
int main(){
    double a;
    double b;
    double c;

    cout<< "Write the value of side A:"<< endl;
    cin>> a;
    
    cout<< "Write the value of side B:"<< endl;
    cin >> b;

    c= sqrt(pow(a,2) + pow(b,2));

    cout <<"The Hypotenuse of the right angle traingle is "<< c <<endl;

    // Area of a cylinder 

    const double PI= 3.142;
    double r; 
    double h;
    double area_of_a_cylinder;

    cout<< "Write the value of R:"<< endl;
    cin>> r;

    cout<< "Write the value of H:"<<endl;
    cin>> h;

    area_of_a_cylinder= 2 *PI *r*(r+h);
    cout<< "Area of the cylinder is: "<< area_of_a_cylinder<<endl; 

}

