#include <iostream>
using namespace std;
class Cricketer {

private:
    int runs;  // can be accessed within the class

public:
    string name;
    float avg;
    Cricketer(string name, int runs, float avg){
        (*this).name = name;
        this->runs = runs;
        this->avg = avg;
    }
    void print(){
        cout<<name<<" "<<runs<<" "<<avg<<" "<<endl;
    }
    int getRuns(){    // getter
        return runs;
    }
    int setRuns(int runs){    // setter
        this->runs = runs;
    }
};

int main(){
    Cricketer*c = new Cricketer("Virat OG", 14000, 58.1);
    // cout<<c->name<<endl;

    c->name = "Virat Kohli";

    // cout<<c->avg<<endl;

    // cout<<c->runs<<endl;  // error  
    // c->runs = 15000;  // error

    // c->print();  print function can access runs bcoz it is inside the class

    // cout<<c->getRuns();

    c->setRuns(15000);

    cout<<c->getRuns();
}