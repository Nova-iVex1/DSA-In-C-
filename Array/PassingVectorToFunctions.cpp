#include <iostream>
#include <vector>
using namespace std;

// void change(vector<int> v){  // pass by value
//     v[2] = 0;
// }

void change(vector<int>& v){  // pass by refrence
    v[2] = 0;
}

int main(){
    vector<int> v = {4,3,8,2,9};
    change(v);
    cout<<v[2];
}