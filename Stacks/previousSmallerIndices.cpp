#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Solution {
  public:
    vector<int> previousSmallerIndices(vector<int>& arr) {
            int n = arr.size();
            vector<int> ans(n,-1);
            stack<int> st;
            for(int i=0; i<n; i++){
                while(st.size() > 0 && arr[st.top()] >= arr[i])
                    st.pop();
                if(st.size() != 0) ans[i] = st.top();
                st.push(i);
            }
            return ans;
    }
};

int main(){
    return 0;
}