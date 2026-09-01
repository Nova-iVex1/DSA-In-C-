// THIS METHOD IS NOT GOOD BCOZ TEMP IS TAKING EXTRA SPACE
// BEST METHOD IS DONE IN LEETCODE
#include <iostream>
#include <vector>
using namespace std;
void print(vector<int>& arr){
    for(int elem : arr){
        cout<<elem<<" ";
    }
}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    int n = arr.size();
    int k;
    vector<int> temp;
    cout<<"Enter a number: ";
    cin>>k;
    for(int i=n-k; i<=n-1; i++){
        temp.push_back(arr[i]); 
    }
    for(int i=0; i<=n-k-1; i++){
        temp.push_back(arr[i]); 
    }
    print(temp);
}