#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a integar number: ";
    cin>>n;
    if(n < 0){
        cout<<"Absolute Value is: "<<(-n); // ---> isme n ki value cange nhi hogi
    }
    else{
        cout<<"Absolute Value is: "<<n;
    }
}
// Isme n ki value change hogi
// int n;
//     cout<<"Enter a integar number: ";
//     cin>>n;
//     if(n < 0){
//         cout<< "Absolute Value is: " << n *= -1;
//     }