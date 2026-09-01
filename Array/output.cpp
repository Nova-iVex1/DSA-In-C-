#include <iostream>
using namespace std;
int main(){
    int arr[] = {74,96,91,57,62};
    // cout<<arr[0]<<endl;
    // cout<<arr[1]<<endl;
    // cout<<arr[2]<<endl;
    // cout<<arr[3]<<endl;
    // cout<<arr[4]<<endl;

    int n = sizeof(arr) / sizeof(int);
    for(int i=0; i<=n-1; i++){
        cout<<arr[i]<<" ";
    }
}