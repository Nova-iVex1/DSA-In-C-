#include<iostream>
using namespace std;
int main()
{
    float c;
    cout<<"Enter teprerature in celsius: ";
    cin>>c;
    float f = (c * (9.0 / 5.0)) + 32;
    cout<<"Fahrenheit = "<<f;
} 