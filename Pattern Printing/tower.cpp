#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of colomns: ";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            for(int j=1; j<=n-i; j++){
            cout<<"  ";
            }
            for(int j=1; j<=2*i-1; j++){
                cout<<"*"<<" ";
            }
            cout<<"*"<<" ";
            cout<<endl;
        }
    }
}