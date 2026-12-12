#include <iostream>
using namespace std;
class Student{
    public:
        string Name;
        int RollNo;
        float CGPA;
        Student(string n, int r, float c){
            Name = n;
            RollNo = r;
            CGPA = c;
        }
        Student(){
        }
        void print(){
            cout<<Name<<" "<<RollNo<<" "<<CGPA<<endl;
        }
};

// void change(Student s){  // pass by value
//     s.Name = "Ananya";
// }

void change(Student& s){  // pass by refrence
    s.Name = "Ananya";
}
int main(){
    Student x("Ayan", 45, 7.5);
    x.print();
    change(x);
    x.print();
}