#include <iostream>
using namespace std;
int main(){
    int n;
    // int max = INT_MIN;
    cout<<"Enter Array Size: ";
    cin>>n;
    int arr[n];
    cout<<"Enter Array Element: ";
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    int mx = arr[0];
    for(int i=1; i<=n-1; i++){
        if(arr[i] > mx) mx = arr[i];
        // mx = max(mx, arr[i])
    }
    cout<<"Maximum element in the array: "<<mx;
}