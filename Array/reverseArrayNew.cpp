#include <iostream>
#include <vector>
using namespace std;

void print(vector<int>& arr){
    for(int elem : arr){
        cout<<elem<<" ";
    }
}

int main(){
    vector<int> arr = {10,20,30,40,50,60,70};
    int i = 0 , j = arr.size() - 1;
    cout<<"Reverse Array : ";
    while(i < j){
        // int temp = arr[i];
        // arr[i] = arr[j];
        // arr[j] = temp;
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    
    // for(int i=0 , j=arr.size()-1; i < j; i++,j--){
    //     swap(arr[i],arr[j]);
    // }

    print(arr);

}