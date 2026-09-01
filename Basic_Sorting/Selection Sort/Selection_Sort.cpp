#include <iostream>
#include <vector>
using namespace std;
void print(vector<int> &arr){
    for (int elem : arr){
        cout<<elem<<" ";
    }
    cout << endl;
}
int main(){
    vector<int> v = {5, 4, 3, 6, 2, 1};
    int n = v.size();
    print(v);
    for(int j=0; j<n-1; j++){
        int mn = v[j] , mnIdx = j;
        for(int i=j; i<n; i++){
            if(v[i] < mn){
                mn = v[i];
                mnIdx = i;
            }
    }
    swap(v[j] , v[mnIdx]);
    }
    print(v);
}