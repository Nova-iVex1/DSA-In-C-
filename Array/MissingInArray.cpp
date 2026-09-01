#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter a size : ";
    cin>>n;
    int ans;
    vector <int> arr(n);
    cout<<"Enter array elements : ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    sort(arr.begin() , arr.end());
    for(int i=0; i<n; i++){
        if (i != arr[i]){
            ans = i;
            cout<<ans;
        }
    }
    cout<<n;
}