#include<iostream>
using namespace std;
int main(){
    for (int i=1; i<=500; i++){
        int ld = 0;
        int temp = i;
        while(temp != 0){
            ld = 0;
            int digit = temp % 10;
            ld = ld + digit;
            if(ld == 2 || ld == 7) break;
            temp /= 10;
        }
        
        if (ld == 2 || ld == 7) {
            cout<<i<<" ";
        }
    }
}
