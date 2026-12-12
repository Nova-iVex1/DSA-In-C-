#include <iostream>
using namespace std;

class Node{
public:
    int value;
    Node* next;
    Node(int value){
        this->value = value;
    }
};

int main(){
    Node a(7);
    Node b(0);
    Node c(1);
    Node d(8);
    Node e(2);

    // attaching nodes 
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;
    e.next = NULL;

    // cout<<b.value<<endl;
    // cout<< (*(a.next)).value <<endl;
    // cout<< a.next->value <<endl;

    cout<< (c.next)->value <<endl;

}