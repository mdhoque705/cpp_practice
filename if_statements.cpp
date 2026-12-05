#include <iostream> 
#include <string>
using namespace std;

int main(){
    double age;
    string name;
    cout<<"Enter your Name: "<<endl;
    getline(cin >> ws, name);
    cout<<"Enter your age: "<<endl;
    cin>>age;

    if(age>=100){
        cout<<"Hey "<<name << "! You're too old to enter the site."<<endl;
    }

    else if(age>=18){
        cout<<"Hey "<<name<<"! Welcome to the Site."<<endl;
    }

    else if(age<0){
        cout<<"You ain't born yet!"<<endl;
    }

    else{
        cout<<"Hey "<<name<<"! You're too young to enter the site."<<endl;
    }

    return 0;
}