// IS CODE ME HAM APNE PERSONAL ARRAY ME CHANGES KR RHE H
// AGR HAME EXTRA SPACE USE KRNA HO TO USKA SOLUTION LEETCODE PE HAI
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
    bool flag = true;
    if(arr[0] == 0) flag = false;
    if(arr[n-1] != 9) {
        arr[n-1] += 1;
    }
    else{
        for(int i=n-1; i>=0; i--){
            if(arr[i] != 9){
                arr[i] += 1;
                break;
            }
            arr[i] = 0;
        }
    }
    if(flag == true){
        if(arr[0] == 0) arr.insert(arr.begin(),1);
    }
    for (int elem : arr){
        cout<<elem<<" ";
    }
}