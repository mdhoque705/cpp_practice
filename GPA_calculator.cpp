#include <iostream>
using namespace std;
#include <string>

int main(){
    double marks_class1;
    double marks_class2;
    double marks_class3;
    double marks_class4;
    double marks_class5;
    double total_marks;
    double total_marks_obtained;
    double avg_of_all_the_classes;
    double CGPA; 
    char grade;

    cout<<"Enter the sum of the marks of all the classes:"<<endl;
    cin>>total_marks;
    cout<<"Enter your marks for one of the classes: "<<endl;
    cin>>marks_class1;
    cout<<"Enter your marks for one of the classes: "<<endl;
    cin>>marks_class2;
    cout<<"Enter your marks for one of the classes: "<<endl;
    cin>>marks_class3;
    cout<<"Enter your marks for one of the classes: "<<endl;
    cin>>marks_class4;
    cout<<"Enter your marks for one of the classes: "<<endl;
    cin>>marks_class5;

    total_marks_obtained = marks_class1 + marks_class2 + marks_class3 + marks_class4 + marks_class5;
    avg_of_all_the_classes = (total_marks_obtained/total_marks)*100;

    cout<<"Your Average is "<<avg_of_all_the_classes<<"% "<<endl;

    if(avg_of_all_the_classes<0 || avg_of_all_the_classes>100){
        cout<<"Invalid Average"<<endl;
        return 1; 
    }

    if (avg_of_all_the_classes>=90){
        grade='A';
    }
    else if(avg_of_all_the_classes>=80){
        grade='B';
    }
    else if(avg_of_all_the_classes>=70){
        grade='C';
    }
    else if(avg_of_all_the_classes>=60){
        grade='D';
    }
    else if(avg_of_all_the_classes>=0){
        grade='F';
    }
    else{
        cout<<"Invalid"<<endl;
    }

    switch (grade)
    {
    case 'A':
        CGPA= 4.00;
        cout<<"Your CGPA is "<<CGPA<< " for this Semester"<<endl;
        break;
    
    case 'B':
        CGPA= 3.00;
        cout<<"Your CGPA is "<<CGPA<< " for this Semester"<<endl;
        break;

    case 'C':
        CGPA= 2.00;
        cout<<"Your CGPA is "<<CGPA<< " for this Semester"<<endl;
        break;

    case 'D':
        CGPA= 1.00;
        cout<<"Your CGPA is "<<CGPA<< " for this Semester"<<endl;
        break;

    case 'F':
        CGPA= 0.00;
        cout<<"Your GPA is "<<CGPA<< " for this Semester"<<endl;
        break;
    

    
    default:
        cout<<"Invalid Grade"<<endl;
        break;
    }

}