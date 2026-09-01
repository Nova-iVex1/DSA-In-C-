#include<iostream>
using namespace std;
int main(){
    char x;
    cout <<"Enter a character: ";
    cin>>x;
    int y = (int)x;
    if (y >= 65 and y <= 90) cout<<"Capital Alphabet";
    else cout<<"not a capital alphabet";
}

// we also can do --> 
// if ((int)x >= 65 and (int)x <= 90) cout<<"Capital Alphabet";
//     else cout<<"not a capital alphabet";