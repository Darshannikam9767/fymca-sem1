
#include <iostream>
using namespace std;

class Employee {
public:
    virtual void display() {
        cout << "Employee Details\n";
    }
};

class Manager : public Employee {
public:
    void display() override {
        cout << "Manager Details\n";
    }
};

class Director : public Manager {
public:
    void display() override {
        cout << "Director Details\n";
    }
};

int main() {
    Employee *e;

    Employee emp;
    Manager mgr;
    Director dir;

    e = &emp;
    e->display();

    e = &mgr;
    e->display();

    e = &dir;
    e->display();

    return 0;
}
