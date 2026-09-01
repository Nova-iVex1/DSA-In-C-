#include <iostream>
#include <string>
using namespace std;
int main(){
    string s = "abcd";
    int m = s.length();
    for (int i=0; i<m; i++){
        for (int j=0; j <= m-i; j++){
            cout<<s.substr(i,j)<<" ";
        }
        cout<<endl;
    }
}
