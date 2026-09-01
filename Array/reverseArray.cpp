#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter Array Size: ";
    cin>>n;
    int arr[n];
    cout<<"Enter Array Element: ";
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    cout<<"Reverse Array : ";
    for(int i=n-1; i>=0; i--){
        cout<<arr[i]<<" ";
    }
}