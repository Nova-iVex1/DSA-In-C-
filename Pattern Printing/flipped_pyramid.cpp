// #Opiest Method to solve any pattern
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int spaces = 0;
    int stars = 2*n-1;
    for(int i=1; i<=n; i++){
        for(int j=0; j<=spaces; j++){
            cout<<"  ";
        }
        spaces += 1;
        for(int j=stars; j>=1; j--){
            cout<<"*"<<" ";
        }
        stars -= 2;
        cout<<endl;
    }
}