#include <iostream>
using namespace std; 
//tenary operators is replacement to an if/else statement
/* Format of ternary operator is:
condition ? expression_if_true : expression_if_false;
*/
// When Variable type is bool, the variable already expects 1 or 0 from the user, 1 = True, 0 = False

//When boolAlpha used in the cin statement of a bool variable, The variable expects True or false from the user 
int main(){
    int grade;
    cout<<"What's your Grade ?"<<endl;
    cin>>grade;
    grade >=60? cout<<"You Passed !"<<endl: cout<<"You failed!"<<endl;

    //Example 2: Check if a number is odd or even 
    int number;
    cout<<"What's the Number "<<endl;
    cin>>number;
    number % 2 == 0 ? cout<<"Number is Even"<<endl: cout<<"Number is Odd"<<endl;

    //tenary operators in a Boolean Variable 

    bool raining;
    cout<<"Is it raining out there ? "<<endl;
    cin>>boolalpha>>raining;
    raining? cout<<"Stay home or Go out with an Umbrella "<<endl:cout<<"It's not wet outside"<<endl;
}
