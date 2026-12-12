#include <iostream>
using namespace std;

class Node{
public:
    int value;
    Node* next;
    Node(int value){
        this->value = value;
        next = NULL;
    }
};

void printRec(Node* head){
    if(head == NULL) return;
    cout<<head->value<<" ";
    printRec(head->next);
}

// traverse in reverse order using recursion
// void printRec(Node* head){
//     if(head == NULL) return;
//     printRec(head->next);
//     cout<<head->value<<" ";
// }

int main(){
    Node* a = new Node(7);
    Node* b = new Node(0);
    Node* c = new Node(1);
    Node* d = new Node(8);
    Node* e = new Node(2);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;  

    printRec(a);
}