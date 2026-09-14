#include <iostream>
using namespace std;
void Deeksha(int n){
    if(n == 0) return;
    cout<<"Deeksha"<<endl;
    Deeksha(n-1);
}

int main(){
    Deeksha(3);
}