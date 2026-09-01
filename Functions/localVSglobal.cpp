// #include<iostream>
// using namespace std;

// int x = 10;

// int main(){
//     cout << x << endl;
//     int x = 80; 
//     cout << x << endl;
// }


#include<iostream>
using namespace std;

int x = 10;  // Global variable

void change(){
    x = 45;
}

int main(){
    int x = 80;           //local variable
    cout << x << endl;
    change();
    cout << x << endl;
}