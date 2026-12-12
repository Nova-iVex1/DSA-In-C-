#include <iostream>
using namespace std;
class Pokemon{
    public:
        string Name;
        int HP;
        string Type;
        Pokemon(string Name, int HP, string Type){
            this->Name = Name;
            this->HP = HP;
            this->Type = Type;
        }
        void print(){
            cout<<Name<<" "<<HP<<" "<<Type<<endl;
        }
};
int main(){
    Pokemon p1("Pikachu", 70, "Electric");
    Pokemon p2("Charizard", 120, "Fire");
    Pokemon p3("Mewtwo", 120, "Psychic");
    p1.print();
    p2.print();
    p3.print();
}