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
    // int x = 10;
    // int* ptr = &x;
    // *ptr = 20;
    // cout<<x<<endl;


    Cricketer c1("Virat OG", 14000, 58.1);
    Cricketer c2("Sachin Tendulkar", 18000, 46.7);
    Cricketer c3("Sachin Tendulkar", 11000, 49.4);

    Cricketer* ptr = &c1;

    // cout<<(*ptr).name<<endl;
    // cout<<(*ptr).runs<<endl;
    // cout<<ptr->avg<<endl;

    ptr->avg = 74.2;
    cout<<(*ptr).avg<<endl;
}