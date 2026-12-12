#include <iostream>
#include <queue>
using namespace std;

void print(queue<int>& q){
    int n = q.size();
    for(int i=1; i<=n; i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
}

void pushAtIdx(int idx, int val, queue<int>& q){
    int n = q.size();
    if(idx > n || idx < 0) {
        cout<<"invalid index"<<endl;
        return;
    }
    for(int i=1; i<=idx; i++){
        q.push(q.front());
        q.pop();
    }
    q.push(val);
    for(int i=1; i<=n-idx; i++){
        q.push(q.front());
        q.pop();
    }
}

void popAtIdx(int idx, queue<int>& q){
    int n = q.size();
    if(idx >= n || idx < 0) {
        cout<<"invalid index"<<endl;
        return;
    }
    for(int i=1; i<=idx; i++){
        q.push(q.front());
        q.pop();
    }
    q.pop();
    for(int i=1; i<n-idx; i++){
        q.push(q.front());
        q.pop();
    }
}

int getAtIdx(int idx, queue<int>& q){
    int n = q.size();
    if(idx >= n || idx < 0) {
        cout<<"invalid index"<<endl;
        return -1;
    }
    for(int i=1; i<=idx; i++){
        q.push(q.front());
        q.pop();
    }
    cout<<q.front()<<endl;
    for(int i=1; i<=n-idx; i++){
        q.push(q.front());
        q.pop();
    }
}

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.pop();
    q.push(40);
    q.push(50);
    
    print(q);

    pushAtIdx(2,99,q);
    print(q);

    popAtIdx(4,q);
    print(q);

    getAtIdx(0,q);
    getAtIdx(4,q);
}