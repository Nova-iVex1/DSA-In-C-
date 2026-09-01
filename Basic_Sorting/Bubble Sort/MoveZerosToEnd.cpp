// Have To Modify This Code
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
    vector<int> v = {9, -2, 0, 0, -4, 6, 0, 7, 0};
    int n = v.size();
    print(v);
    for (int j=0; j < n-1; j++){
        for (int i=0; i < n-1-j; i++){
            if (v[i] == 0){
                swap(v[i], v[i + 1]);
            }
        }
    }
    print(v);
}