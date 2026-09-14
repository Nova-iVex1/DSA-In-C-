#include <iostream>
using namespace std;
// using loop -->
// int GCD(int a, int b){
//     for(int i=min(a,b); i>=1; i--){
//         if(a%i == 0 && b%i == 0) 
//             return i;
//     }
//     return 1;
// }


int GCD(int a, int b){
    if(a == 0) return b;
    return GCD(b%a, a);
}
int main(){
    int a,b;
    cout<<"Enter two numbers: ",
    cin>>a>>b;
    cout<<GCD(a,b);
}