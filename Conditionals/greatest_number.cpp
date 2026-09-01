#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout <<"Enter three numbers: ";
    cin>>a>>b>>c;
    if (a>=b and a>=c) cout<<a<<" is largest";
    else if(b>=c and b>=a) cout<<b<<" is largest";
    else cout<<c<<" is largest";
}