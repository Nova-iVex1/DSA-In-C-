// ASCII value from A to Z but we also can find another ASCII value by small changes 
#include <iostream>
using namespace std;
int main(){
    int i;
    char ch;
    for(i=65; i<=90; i++){
        ch = (char)i;
        cout<<ch<<" = "<<i<<endl;
    }
}