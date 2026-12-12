#include <iostream>
using namespace std;
// User defined data type
class Student{      // Student is a class
    public:
    string Name;
    int RollNo;
    float CGPA;
};
int main(){
    
    Student x;   // x is an object
    x.Name = "Ayan";
    x.RollNo = 45;
    x.CGPA = 7.5;

    Student y;   // y is an object
    y.Name = "Manish";
    y.RollNo = 49;
    y.CGPA = 9.75;

    Student z;   // z is an object
    z.Name = "Ikram";
    z.RollNo = 42;
    z.CGPA = 8.1;


    cout<<x.Name<<" "<<x.RollNo<<" "<<x.CGPA;
}