#include <iostream>
using namespace std;
class Student{

    public:
        string Name;
        int RollNo;
        float CGPA;

        // Constructor Overloading
        Student(string n, int r, float c){   // Parameterised Constructor
            Name = n;
            RollNo = r;
            CGPA = c;
        }

        Student(float c, int r, string n){   // Parameterised Constructor
            Name = n;
            RollNo = r;
            CGPA = c;
        }

        Student(string n, int r){   // Parameterised Constructor
            Name = n;
            RollNo = r;
        }

        Student(){   // Default Constructor
        }

        void print(){   // member functions (or methods)

            cout<<Name<<" "<<RollNo<<" "<<CGPA<<endl;
            
        }

};
int main(){
    
    Student x("Ayan", 45, 7.5);

    cout<<x.Name<<" "<<x.RollNo<<" "<<x.CGPA<<endl;

    Student y(9.75, 49, "Manish");

    Student z("Ikram", 72);

    x.print();

}