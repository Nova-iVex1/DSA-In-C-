#include <iostream>
#include<climits>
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

    int mx = INT_MIN;
    for(int i=1; i<=n-1; i++){
        mx = max(mx, arr[i]);
    }

    int smx = INT_MIN;
    for(int i=1; i<=n-1; i++){
        if(arr[i] > smx and arr[i] != mx);
        smx = arr[i];
    }

    cout<<"Second maximum element in the array: "<<smx;

}