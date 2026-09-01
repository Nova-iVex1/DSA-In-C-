#include <bits/stdc++.h>
using namespace std;
string biggerNumber(string s1, string s2){
    int i = 0;
    while (s1[i] == '0') i++;
    int s1_real_length = s1.length()-i;

    int j = 0;
    while (s2[j] == '0') j++;
    int s2_real_length = s2.length()-j;

    if(s1_real_length > s2_real_length) return s1;
    if(s2_real_length > s1_real_length) return s2;

    while (i<s1.length() && j<s2.length() && s1[i] == s2[j]){
        i++;
        j++;
    }
    
    if(i == s1.length()) return s1;
    if(s1[i] > s2[j]) return s1;
    if(s1[i] < s2[j]) return s2;
    
}
int main(){
    vector<string> s = {"0123" , "0023" , "456" , "00182" , "940" , "2901"};
    string max = s[0];
    for(int i=0; i< s.size(); i++){
        max = biggerNumber(s[i] , max);
    }
    cout<<max<<endl;
}


// using built in function

// if(stoll(s[i]) > stoll(max)){
//      max = s[i];
// }