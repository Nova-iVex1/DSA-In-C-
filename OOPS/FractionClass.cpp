#include <iostream>
#include <cstdlib>
using namespace std;
class Fraction{
    public:
        int numerator;
        int denominator;

        Fraction(int numerator, int denominator){

            if (denominator == 0) {
            cout << "Invalid fraction: denominator cannot be 0";
            exit(0);
            }

            this->numerator = numerator;
            this->denominator = denominator;
            simplify();
        }

        void multiply(Fraction f){
            numerator = numerator * f.numerator;
            denominator = denominator * f.denominator;
            simplify();
        }

        void add(Fraction f){
            numerator = (numerator * f.denominator) + (f.numerator * denominator);
            denominator = denominator * f.denominator;
            simplify();
        }

        void subtract(Fraction f){
            numerator = (numerator * f.denominator) - (f.numerator * denominator);
            denominator = denominator * f.denominator;
            simplify();
        }

        void divide(Fraction f){

            if (f.numerator == 0) {
            cout << "Cannot divide by zero";
            exit(0);
            }

            numerator = numerator * f.denominator;
            denominator = denominator * f.numerator;
            simplify();
        }

        int GCD(int a, int b){
            if(a == 0) return b;
            return GCD(b%a, a);
        }
        
        void simplify(){

            if (denominator < 0) {
            numerator = -numerator;
            denominator = -denominator;
            }

            int hcf = GCD(abs(numerator),abs(denominator));
            numerator /= hcf;
            denominator /= hcf;
        }
        
        void print(){
            cout << numerator << "/" << denominator << endl;
        }
};

// Fraction multiply(Fraction f1, Fraction f2){
//     Fraction res;
//     res.numerator = f1.numerator * f2.numerator;
//     res.denominator = f1.denominator * f2.denominator;
//     return res;
// }

int main(){
    Fraction f1(2,5);
    Fraction f2(3,5);

    // f1.print();
    // f1.multiply(f2);
    // f1.print();

    // f1.print();
    // f1.add(f2);
    // f1.print();

    // Fraction f3(6,8);
    // f3.print();

    // f1.print();
    // f1.subtract(f2);
    // f1.print();

    f1.print();
    f1.divide(f2);
    f1.print();
}