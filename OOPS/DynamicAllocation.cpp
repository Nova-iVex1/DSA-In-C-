#include <iostream>
using namespace std;
class Cricketer {
public:
    string name;
    int runs;
    float avg;
    Cricketer(string name, int runs, float avg){
        (*this).name = name;
        this->runs = runs;
        this->avg = avg;
    }
    void print(){
        cout<<name<<" "<<runs<<" "<<avg<<" "<<endl;
    }
};
int main(){
    Cricketer c1("Virat OG", 14000, 58.1);
    Cricketer c2("Sachin Tendulkar", 18000, 46.7);
    Cricketer c3("Rohit Sharma", 11000, 49.4);

    Cricketer* ptr = &c1;

    // cout<<(*ptr).name<<endl;
    // cout<<(*ptr).runs<<endl;
    // cout<<ptr->avg<<endl;

    // ptr->avg = 74.2;
    // cout<<ptr->avg<<endl;

    // cout << &c1<<" ";
    // cout << &c1.name<<" ";
    // cout << &c1.runs<<" ";
    // cout << &c1.avg<<" ";

    int x = 10;
    int* y = new int(10);

    Cricketer* c4 = new Cricketer("ABD Goat", 10000, 50.0); // object pointer

    // cout<<c4->name<<" "<< c4->runs<<" "<<c4->avg<<endl;
    c4->print();
}