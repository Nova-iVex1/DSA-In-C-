#include <iostream>
using namespace std;
int main(){
    int* x = new int[7];
    x[0] = 4;
    // cout<<x[0];
    for(int i=0; i<7; i++){
        cout<<x[i]<<" ";
    }
}