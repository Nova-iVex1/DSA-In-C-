#include <iostream>
using namespace std;

class MyVector{
private:
    int length;
    int* arr;
    int cap;
public:  
    MyVector(int capacity, int defaultValue){
        length = cap = capacity;
        arr = new int[capacity];
        for(int i=0; i<capacity; i++){
            arr[i] = defaultValue;
        }
    }
    void pop_back(){
        length--;
    }
    void display(){
        for(int i=0; i<length; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int size(){
        if(length == 0){
            cout<<"Vector is empty";
            return;
        }
        return length;
    }
    int capacity(){
        return cap;
    }
    void push_back(int value){
        if(length == cap){
            // double the capacity
            cap = 2*cap;
            int* temp = new int[cap];
            for(int i=0; i<length; i++){
            temp[i] = arr[i];
            }
            delete[] arr;
            arr = temp;
        }
        arr[length] = value;
        length++;
    }
    int get(int Idx){
        if(Idx < 0 || Idx >= length){
            cout<<"Index out of bound";
            return 0;
        }
        return arr[Idx];
    }
    void set(int Idx, int val){
        if(Idx < 0 || Idx >= length){
            cout<<"Index out of bound";
            return;
        }
        arr[Idx] = val;
    }

};

int main(){
    MyVector v(5,-1);       // vector<int> v(5,-1)
    cout<<"size: "<<v.size()<<"  "<<"capacity: "<<v.capacity()<<endl;
    v.display();
    v.pop_back();
    cout<<"size: "<<v.size()<<"  "<<"capacity: "<<v.capacity()<<endl;
    v.display();
    v.push_back(10);
    v.display();
    cout<<"size: "<<v.size()<<"  "<<"capacity: "<<v.capacity()<<endl;
    v.push_back(20);
    v.display();
    cout<<"size: "<<v.size()<<"  "<<"capacity: "<<v.capacity()<<endl;
    cout<<v.get(2);
    v.set(2,15);
    cout<<endl;
    v.display();

    // int b[] = {67,21,8,2};
    // int* arr = b;
    // cout<<arr[0]<<endl;
}