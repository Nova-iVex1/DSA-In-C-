#include <iostream>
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
    int mn = arr[0];
    for(int i=1; i<=n-1; i++){
        if(arr[i] < mn) mn = arr[i];
        // mn = min(mn, arr[i])
    }
    cout<<"Minimum element in the array: "<<mn;
}