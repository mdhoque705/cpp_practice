#include <iostream>
using namespace std;
int main(){
    // constants are variables which's value doesn't change 
    const int PI = 3.142;
    double radius;
    cin >> radius;
    double area_of_a_circle = PI * radius;

    cout << "Area of the circle is "<< area_of_a_circle << endl;
}