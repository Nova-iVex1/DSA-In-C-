#include<iostream>
using namespace std;
int main(){
     int a,b,c;
    cout <<"Enter three numbers: ";
    cin>>a>>b>>c;
    if (a<=b and a<=c) cout<<a<<" is smallest";
    else if(b<=c and b<=a) cout<<b<<" is smallest";
    else cout<<c<<" is smallest";
}

//Nested if else -->
// if (a <= b) {
//     if (a <= c)
//         cout << a;
//     else
//         cout << c;
//      }
// else {
//     if (b <= c)
//         cout << b;
//     else
//         cout << c;
//      }



// Shortest and coolest method -->
// int smallest = a;
// if (b < smallest)
//     smallest = b;
// if (c < smallest)
//     smallest = c;
// cout << smallest << " is smallest";
