#include <iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val = val;
        next = prev = NULL;
    }
};
 
class MyLinkedList{
private:
    Node* head;
    Node* tail;
    int length;
public:
    MyLinkedList(){
        head = tail = NULL;
        length = 0;
    }
    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void displayRev(){
    Node* temp = tail;
    while(temp != NULL){
        cout<<temp->val<<" ";
        temp = temp->prev;
    }
    cout<<endl;
}
    void insertAtHead(int val){
        Node* n = new Node(val);
        if(length == 0) {
            head = n;
            tail = n;
        }
        else{
            n->next = head;
            head->prev = n;
            head = n;
        }
        length++;
    }
    void insertAtTail(int val){
        Node* n = new Node(val);
        if(length == 0) {
            head = n;
            tail = n;
        }
        else{
            tail->next = n;
            n->prev = tail;
            tail = n;
        }
        length++;
    }
    void removeAtHead(){
        if(length == 0) {
            cout<<"List is Empty!"<<endl;
            return;
        }
        Node* toBeDeleted = head;
        head = head->next;
        head->prev = NULL;
        delete toBeDeleted;
        length--;
    }
    void removeAtTail(){
        if(length == 0) {
            cout<<"List is Empty!"<<endl;
            return;
        }
        Node* toBeDeleted = head;
        tail = tail->prev;
        tail->next = NULL;
        delete toBeDeleted;
        length--;
    }
    void insert(int idx, int val){
        if(idx<0 or idx>length){
            cout<<"Invalid Index"<<endl;
            return;
        }
        if(idx==0){  // insert at head
            insertAtHead(val);
            return;
        }
        if(idx==length){   // insert at tail
            insertAtTail(val);
            return;
        }
        // actual code
        Node* n = new Node(val);
        Node* temp = head;
        for(int i=1; i<=idx-1; i++){
            temp = temp->next;
        }
        n->prev = temp;
        n->next = temp->next;
        temp->next = n;
        n->next->prev = n; 
        length++;
    }
    void remove(int idx){
        if(idx<0 or idx>length){
            cout<<"Invalid Index"<<endl;
            return;
        }
        if(idx==0){
            removeAtHead();
            return;
        }
        Node* temp = head;
        for(int i=1; i<=idx-1; i++){
            temp = temp->next;
        }
        Node* toBeDeleted = temp->next;

        temp->next = temp->next->next;
        if(idx==length-1) tail = temp;

        delete toBeDeleted;
        length--;
    }
    int get(int idx){
        if(idx<0 or idx>=length){
            cout<<"Invalid Index"<<endl;
            return 0;
        }
        Node* temp = head;
        for(int i=1; i<=idx; i++){
            temp = temp->next;
        }
        return temp->val;
    }
    int size(){
        return length;
    }
};
int main(){
    MyLinkedList list;

    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30); 
    list.display();
    list.displayRev();

    list.insertAtHead(40);
    list.display();

    list.removeAtHead();
    list.display();

    // list.length = 0  ERROR
    // list.head = NULL  ERROR

    cout<<list.size()<<endl;
}