#include <iostream>
#include <stack>
using namespace std;

void print(stack<int>& st){  // this method is not good bcoz in this method stack will bcom empty
    while(st.size()){
        cout<<st.top()<<" ";
        st.pop();
    }
}
int main() {
    stack<int> st;
    st.push(10);
    st.push(20); 
    st.push(30); 
    st.push(40);

    print(st);
}