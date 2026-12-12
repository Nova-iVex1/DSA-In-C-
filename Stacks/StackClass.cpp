#include <iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        next = NULL;
    }
};
class MyStack{
private:
    Node* head;
    Node* tail;
    int length;
public:
    MyStack(){
        head = tail = NULL;
        length = 0;
    }
    void display(){  // top to bottom
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void push(int val){
        Node* n = new Node(val);
        if(length == 0) {
            head = n;
            tail = n;
        }
        else{
            n->next = head;
            head = n;
        }
        length++;
    }
    void pop(){
        if(length == 0) {
            cout<<"List is Empty!"<<endl;
            return;
        }
        Node* toBeDeleted = head;
        head = head->next;
        delete toBeDeleted;
        length--;
    }
    int size(){
        return length;
    }
    int top(){
        if(length == 0) {
            cout<<"List is Empty!"<<endl;
            return -1;
        }
        return head->val;
    }
 
};
int main(){
    MyStack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.pop();
    st.push(50);
    st.display();
    cout<<st.top()<<endl;
    cout<<st.size()<<endl; 
}