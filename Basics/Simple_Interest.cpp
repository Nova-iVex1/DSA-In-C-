#include<iostream>
using namespace std;
int main()
{
    float P,R,T;
    cout<<"Enter Principal : ";
    cin>>P;
    cout<<"Enter Rate : ";
    cin>>R;
    cout<<"Enter Time : ";
    cin>>T;
    float SI = (P*R*T)/100;
    cout<<"Simple Interest is: "<<SI;
    
}