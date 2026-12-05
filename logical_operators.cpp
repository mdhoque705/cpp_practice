#include <iostream>
using namespace std;

/* &&(and operators) = check if two conditions are true 
   ||(Or operators) = check if at least one condition is true
   ! (not operator) = reverses the logical state of its operand
*/

int main(){
    int temp;
    bool cloudy;
    cout<<"What is the temperature (in Celsius)?"<<endl;
    cin>> temp;
    cout<< "Is it cloudy (1=YES/0=NO)?"<<endl;
    cin >> cloudy;
    (temp>=0 && temp<=35)? cout<<"The weather is nice outside"<<endl:cout<<"Stay Inside, If Possible"<<endl;
    (temp>=36 && cloudy)? cout<<"Hot outside,Stay indoors if possible and take an Umbrella while going out as sudden rain or thunderstorm might occur"<<endl: cout<<"Less possibility of rain or thunderstorm"<<endl;

    double income; 
    double debt;
    double income_dt_ratio;

    cout<<"What's your income ? "<<endl;
    cin>>income;
    cout<<"How much is your debt ?"<<endl;
    cin>>debt;

    income_dt_ratio= (debt/income) *100;
    cout<<" Your DTI is "<< income_dt_ratio <<" % " <<endl;

    income_dt_ratio < 0 ? cout<< "INVALID !"<<endl: 
    income_dt_ratio > 0 && !(income_dt_ratio < 50)? cout<< "Your DTI is very High and needs work"<< endl:
    cout<< " Your DTI is Good !"<<endl;
}