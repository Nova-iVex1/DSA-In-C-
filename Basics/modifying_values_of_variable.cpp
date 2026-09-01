#include <iostream>
using namespace std;
int main (){
    int x = 4;
    int y = 6;
    x = y;
    cout<<x<<endl;
    cout<<y<<endl;
}

// another example : 
// {
//     int x = 12;
//     x = x + 7;        ( x+=7 ) -->  known as short hand notation
//     cout<<x<<endl;
//     x = x-3;          ( x-=3 )
//     cout<<x<<endl;
//     x = x/2;          ( x/=2 )
//     cout<<x<<endl;
// }