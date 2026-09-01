#include <iostream>
using namespace std;
int main(){
    // int arr[5];
    // cout<<arr[0]<<endl;     // garbage value

    int n;
    cout<<"Enter Array Size: ";
    cin>>n;
    int arr[n];
    cout<<"Enter Array Element: ";
    //input
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    // print the negative number of array
    for(int i=0; i<=n-1; i++){
        if (arr[i] < 0) cout<<arr[i]<<" ";
    }
}