#include <iostream>
#include <string>
using namespace std;
int main(){
    string s = "  Rahul is the smartest boy";
    int n = s.length();
    int i = 0 , j = 0 , maxLen = 0;
    string ans = "";
    while(j < n){
        if(s[j] != ' ') j++;
        else{
            int len = j-i;
            if(len > maxLen){
                maxLen = len;
                ans = s.substr(i, len);
            }
            i = j;
            while(i<n && s[i] == ' '){
                i++;
                j++;
            }
        }
    }
    int len = j-i;
        if(len > maxLen){
            maxLen = len;
            ans = s.substr(i, len);
        }
    cout<<ans<<" "<<maxLen<<endl;
}
