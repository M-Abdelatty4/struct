#include <iostream>
#include <string>
using namespace std;

struct exam {

    float first;
    float second;
    float final;

};

class subject {

    string name;
    exam ex;

public:

    subject(string n,float f,float s,float l  ){
        name = n;
        ex = { f,s,l };


    }

    int  total() {
        return ex.first + ex.second + ex.final;
    }

    void print() {
        cout << "name :" << name << endl;
        cout << "first sub :" << ex.first << endl;
        cout << "second sub :" << ex.second << endl;
        cout << "final sub :" << ex.final << endl;
        cout << "total :" << total() << endl;
    }

};

int main()
{
    subject p("oop", 25, 24, 50);
    p.print();

    
}

