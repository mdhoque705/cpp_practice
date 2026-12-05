#include <iostream>
using namespace std;
int main(){
    int menu_choice;
    double temp_celsius;
    double temp_faren;
    
    cout<<"*********** Menu ***********"<<endl;
    cout<<"1. Celsius to Farenhit"<< endl;
    cout<< "2. Farenhit to Celsius"<< endl;
    cout<< "Enter your Choice: "<< endl;
    cin >> menu_choice;

    if(menu_choice == 1 ){
        cout<<"Write the Temperature in Celsius: "<<endl;
        cin>>temp_celsius;
        double out_farenhit = (temp_celsius *9/5) + 32;
        cout<<"The Temperature in Farenhit is  "<< out_farenhit << "F "<<endl;
    }
    else if(menu_choice == 2){
        cout<< "Write the Temperature in Farenhit: "<<endl;
        cin>>temp_faren;
        double out_celsius = (temp_faren - 32)*5/9;
        cout<<"The Temperature in Celsius "<<out_celsius <<"C "<<endl;
    } 
    else{
        cout<< "INAVLID CHOICE" <<endl; 
    }

    return 0;
}