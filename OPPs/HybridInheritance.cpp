
#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;

    void getRollNo() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
    }
};

class Academic : virtual public Student {
public:
    int marks;

    void getMarks() {
        cout << "Enter Academic Marks: ";
        cin >> marks;
    }
};

class Sports : virtual public Student {
public:
    int score;

    void getScore() {
        cout << "Enter Sports Score: ";
        cin >> score;
    }
};

class Result : public Academic, public Sports {
public:
    void display() {
        cout << "\n--- STUDENT RESULT ---\n";
        cout << "Roll No: " << rollNo << endl;
        cout << "Academic Marks: " << marks << endl;
        cout << "Sports Score: " << score << endl;
        cout << "Total: " << marks + score << endl;
    }
};

int main() {
    Result r;

    r.getRollNo();
    r.getMarks();
    r.getScore();

    r.display();

    return 0;
}
