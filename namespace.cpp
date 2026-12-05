#include <iostream>
using namespace std ;

// namespace allows different variables to have the same name with different value as long as they are in different namespace

namespace A{
    int x = 5;
}

namespace B{
    int x = 10; 
}

namespace C {
    int Y = 91;
}

namespace D {
    int Y = 100; 
}
int main(){


// Can be outputted in two ways 

// First way
cout << A :: x << endl;
cout << B :: x << endl;

// Second Way 
 {using namespace C ;
 cout<< Y << endl;}

 {using namespace D ;
  cout << Y << endl;}
}

// when using the second way both segments should be separated by curly braces 