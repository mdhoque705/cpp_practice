#include <iostream>
#include <string>
using namespace std;
int main(){
    string first_name;
    cout<<" What's your First Name ?"<< endl;
    cin>> first_name;
    cout<<"First Name: "<<first_name<< endl;
    
    string name;
    cout<< "What's your Full Name ?"<<endl;
    getline(cin >> ws, name); //When the user input will have spaces we need to use getline so that the whole line can be saved and added to the output. Without getline we will only get the part of the line without spaces
    cout << "Hi! "<<name<<endl;

    int years;
    int months; 
    cout<< "How many years are you old ?" <<endl;
    cin >> years;
    cout<<"How many months ?"<<endl;
    cin>>months; 
    double months_in_decimals= (double)months / 12 ;
    double age = years + months_in_decimals;
    cout<<"You are "<< age << " years old";
}