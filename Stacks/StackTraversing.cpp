#include <iostream>
#include <stack>
using namespace std;

// top to bottom printing
void print(stack<int>& st){
    stack<int> helper;
    while(st.size()){
        cout<<st.top()<<" ";
        helper.push(st.top());
        st.pop();
    }
    while(helper.size()){      // To maintain the stack 
        st.push(helper.top());
        helper.pop();
    }
    cout<<endl;
}

// bottom to top printing
void printRev(stack<int>& st){
    stack<int> helper;
    while(st.size()){
        helper.push(st.top());
        st.pop();
    }
    while(helper.size()){
        cout<<helper.top()<<" ";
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

    print(st);
    printRev(st);
}