#include<iostream>
using namespace std;
int main(){
    for(int i=1; i<=100; i++){
       if(i%2 != 0)
       cout<<i<<" ";
    }

}
// METHOD - 2
// for(int i=1; i<=100; i+=2){
//        cout<<i<<" ";
//     }

//METHOD - 3
// for(int i=1; i<=50; i++){
//        cout<<(i*2)-1<<" ";
//     }