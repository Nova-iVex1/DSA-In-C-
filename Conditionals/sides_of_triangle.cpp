#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout <<"Enter three positive integar: ";
    cin>>a>>b>>c;
    if (a+b > c and a+c > b and b+c>a) cout<<"Valid Triangle";
    else cout<<"Invalid Triangle";
}