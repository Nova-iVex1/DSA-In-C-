#include <iostream>
using namespace std;
int main(){
    int n;
    int product = 1;
    cout<<"Enter Array Size: ";
    cin>>n;
    int arr[n];
    cout<<"Enter Array Element: ";
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    for(int i=0; i<=n-1; i++){
         product *= arr[i];
    }
    cout<<product;
}