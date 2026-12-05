#include <iostream>
using namespace std;

/* Type conversion means to convert from one data type to another. 
Type conversions can be of two type:Implicit and Explicit 
*/
int main(){
// Implicit type conversion 
double x = 3.5;
double y = 4.2;
int z = x + y ; //Both x and y variables have a value in decimal points but z variable has a data type of integer which is why it automatically converts both x and y to int after addition. This is Implicit type conversion
cout<< "Addition of x and y is "<< z <<endl;

// Explicit Type Conversion
int correct_answers = 10;
int num_of_questions = 15;
double score = ((double)correct_answers/num_of_questions)*100; //These are explicit type conversion. The type don't get converted here automatically instead we need to write which data type we want a variable to be converted for our desired results
cout<< "You obtained "<< score<<'%'<< " out of 100%";
}
