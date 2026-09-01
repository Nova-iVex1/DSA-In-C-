#include<iostream>
using namespace std;

int x = 100;  // Global variable

void fun(){
    x = 23;
}

int main(){
    cout << x << endl;
    fun();
    cout << x << endl;
}