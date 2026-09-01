#include <iostream>
// #include <vector>
// #include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v = {4,3,8,2,9};

    sort(v.begin(),v.end());
    // sort(v.begin()+1,v.end()-1);

    reverse(v.begin(),v.end());
    // reverse(v.begin()+1,v.end());


    for(int elem : v) cout<<elem<<" ";
}