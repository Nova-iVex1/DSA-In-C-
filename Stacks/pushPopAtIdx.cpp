#include <iostream>
#include <stack>
using namespace std;

void pushAtIdx( int idx, int val, stack<int>& st){
    stack<int> helper;
    while(st.size() != idx){
        helper.push(st.top());
        st.pop();
    }
    st.push(val);
    while(helper.size()){
        st.push(helper.top());
        helper.pop();
    }
}

void popAtIdx( int idx, stack<int>& st){
    stack<int> helper;
    while(st.size() != idx){
        helper.push(st.top());
        st.pop();
    }
    helper.pop();
    while(helper.size()){
        st.push(helper.top());
        helper.pop();
    }
}

int get( int idx, stack<int>& st){
    stack<int> helper;
    while(st.size() != idx+1){
        helper.push(st.top());
        st.pop();
    }
    int ans = st.top();
    while(helper.size()){
        st.push(helper.top());
        helper.pop();
    }
    return ans;
}

void print(stack<int>& st){
    stack<int> helper;
    while(st.size()){
        cout<<st.top()<<" ";
        helper.push(st.top());
        st.pop();
    }
    while(helper.size()){
        st.push(helper.top());
        helper.pop();
    }
    cout<<endl;
}

int main() {
    stack<int> st;
    st.push(10);
    st.push(20); 
    st.push(30); 
    st.push(40);
    st.push(50);


    print(st);
    pushAtIdx(2, 60, st);
    pushAtIdx(0, 5, st);
    print(st);
    popAtIdx(4, st);
    print(st);
    cout<<get(3,st)<<endl;
    cout<<get(0,st)<<endl;
}