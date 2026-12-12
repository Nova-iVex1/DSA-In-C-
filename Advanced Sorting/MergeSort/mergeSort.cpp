#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, vector<int>& b, vector<int>& c){

    int i = 0 , j = 0 , k = 0;

    while (i < a.size() && j < b.size())
    {
        if (a[i] < b[j]) 
            c[k++] = a[i++];
        else 
            c[k++] = b[j++];
    }
    while (j < b.size()) 
        c[k++] = b[j++];
        
    while (i < a.size()) 
        c[k++] = a[i++];

}

void print(vector<int>& arr){
    for(int elem : arr){
        cout<<elem<<" ";
    }
}

void mergeSort(vector<int>& arr){

    int n = arr.size();

    if(n==1) return;
    vector<int> a(n/2);
    vector<int> b(n-(n/2));

    int Idx = 0;
    for(int i=0; i<n/2; i++){
        a[i] = arr[Idx++];

    }
    for(int i=0; i<n-n/2; i++){
        b[i] = arr[Idx++];
    }
    
    mergeSort(a);
    mergeSort(b);
    merge(a,b,arr);

}

int main(){
    vector<int> arr = {5,2,8,3,7,1,4,6};
    print(arr);
    cout<<endl;
    mergeSort(arr);
    print(arr);
}