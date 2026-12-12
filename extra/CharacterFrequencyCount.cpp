#include <iostream>
#include <string>
using namespace std;
int main(){
    string res = "";
    string s = "geeksforgeeks";
    int n = s.size();
    for(int i=0; i<n; i++){
        int count = 1;
        bool flag = false;
        for(int j=0; j<i; j++){
            if(s[j] == s[i]){
                flag = true;
                break;
            }
        }
        if (flag) 
            continue;
        for(int j=i+1; j<n; j++){
            if(s[j] == s[i]){
                count++;
            }
        }
        res += string(1,s[i]) + "-" + to_string(count) + " ";
    }
    cout<<res;
}