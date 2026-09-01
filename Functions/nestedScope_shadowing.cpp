#include<iostream>
using namespace std;

int main(){
    int x = 6;
    {
        x = 8;          // upr wala x iske liye global variable ki trh h
    }
    cout << x << endl;
}