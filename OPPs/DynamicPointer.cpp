
#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;

public:
    Student(int roll, string n) {
        this->rollNo = roll;
        this->name = n;
        cout << "Constructor Called!\n";
    }

    void display() {
        cout << "Roll No: " << this->rollNo << endl;
        cout << "Name: " << this->name << endl;
    }

    ~Student() {
        cout << "Destructor Called!\n";
    }
};

int main() {
    Student *s = new Student(101, "Darshan");

    s->display();

    delete s;

    return 0;
}
