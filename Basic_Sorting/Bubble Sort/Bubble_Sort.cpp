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
    for (int j=0; j < n-1; j++){
        int swaps = 0;
        for (int i=0; i < n-1-j; i++){
            if (v[i] > v[i + 1]){
                swap(v[i], v[i + 1]);
                swaps++;
            }
        }
        if(swaps == 0){
            break;
        }
    }
    print(v);
}