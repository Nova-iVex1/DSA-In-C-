#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter a three digit integer: ";
    cin>>a;
    int first = a / 100;
    int second = (a % 100) / 10;
    int third = a % 10;
    cout << "First digit = " << first << endl;
    cout << "Second digit = " << second << endl;
    cout << "Third digit = " << third << endl;
} 