#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    for(int i=1; i<=2*n-1; i++){
        cout<<"* ";
    }
    cout<<endl;
    int nst = n-1;
    int nsp = 1;
    for(int i=1; i<=n-1; i++){
        for(int i=1; i<=nst; i++){
            cout<<"* ";
        }
        for(int i=1; i<=nsp; i++){
            cout<<"  ";
        }
        nsp += 2;
        for(int i=1; i<=nst; i++){
            cout<<"* ";
        }
        nst--;
        cout<<endl;
    }

}