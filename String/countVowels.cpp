#include <iostream>
#include <string>
using namespace std;
int main(){
    string str = "Ayan Siddiqui";
    int count = 0;
    int n = str.size();
    for (int i=0; i<n; i++){
        char ch = str[i];
        
        if (ch >= 65 and ch <= 90) ch += 32;
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                count++;
            }
    }
    cout << count;
}