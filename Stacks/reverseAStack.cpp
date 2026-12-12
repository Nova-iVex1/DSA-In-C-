#include <iostream>
#include <stack>
using namespace std;

void reverse(stack<int>& st){
    stack<int> helper1;
    stack<int> helper2;
    while(st.size()){
        helper1.push(st.top());
        st.pop();
    }
    while(helper1.size()){
        helper2.push(helper1.top());
        helper1.pop();
    }
    while(helper2.size()){
        st.push(helper2.top());
        helper2.pop();
    }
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

    reverse(st);
    print(st);
}