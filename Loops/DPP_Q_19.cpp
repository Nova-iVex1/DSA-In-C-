#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number";
    int a = 0;
    int b = 1;
    int c;
    cin>>n;
    for (int i=1;i<=n; i++){
        cout<<a<<" ";
        c = a + b;
        a = b;
        b = c;
    }
}