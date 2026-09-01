#include <iostream>
using namespace std;
int main()

{    

    int x = 7;
 
    int* Ptr = &x;

    cout << Ptr<<endl;    
    cout << *Ptr<<endl; // Derefrence operator

    // *Ptr = 139;

    *Ptr += 8;

    cout << x;

}