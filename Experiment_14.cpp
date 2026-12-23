#include <iostream>
using namespace std;
class Person {

    public:
    void name() {
        cout << "Name of the student is Vikas" << endl;
    }
};

class Student : public Person {
public:
    void roll() {
        cout << "Roll no of the student is 101" << endl;
    }
};

class Result : public Student {
public:
    void marks() {
        cout << "Marks: 90" << endl;
    }
};

int main() {
    Student s;

    cout << "Single Inheritance:" << endl;
    s.name();
    s.roll();
    Result r;
    cout << "Multilevel Inheritance:" << endl;
    r.name();
    r.roll();
    r.marks();

    return 0;
}