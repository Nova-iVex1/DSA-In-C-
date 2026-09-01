#include <iostream>
using namespace std;
int main(){
    // int* p1;
    // int* p2;
    // p1 = &p2;        WILL GIVE U ERROR

    int x = 10;
    int* p1 = &x;
    int** p2 = &p1;
    
    cout << &x << endl;
    cout << p1 << endl;

    cout << &p1 << endl;
    cout << p2 << endl;
}