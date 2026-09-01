#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> v = {4,3,8,2,9};

    for(int elem : v){
        if(elem%2==0) elem *= 2;
        else elem *= elem;
        // cout<<elem<<" ";
    }
    for(int elem : v) cout<<elem<<" ";
}