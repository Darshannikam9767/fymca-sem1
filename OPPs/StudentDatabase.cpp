
#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;
    string name;

    static int count;

public:
    Student() {
        rollNo = 0;
        name = "";
    }

    void addStudent(int r, string n) {
        rollNo = r;
        name = n;
        count++;
    }

    void display() {
        if (rollNo != 0) {
            cout << "Roll No: " << rollNo
                 << ", Name: " << name << endl;
        }
    }

    void removeStudent() {
        if (rollNo != 0) {
            rollNo = 0;
            name = "";
            count--;
            cout << "Student Deleted!\n";
        }
    }

    friend void searchStudent(Student s[], int n, int r);

    static void totalStudents() {
        cout << "Total Students: " << count << endl;
    }
};

int Student::count = 0;

void searchStudent(Student s[], int n, int r) {
    for (int i = 0; i < n; i++) {
        if (s[i].rollNo == r) {
            cout << "Student Found!\n";
            s[i].display();
            return;
        }
    }

    cout << "Student Not Found!\n";
}

int main() {
    Student s[10];
    int choice, roll, index = 0;
    string name;

    do {
        cout << "\n--- STUDENT DATABASE ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Total Students\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (index < 10) {
                    cout << "Enter Roll No: ";
                    cin >> roll;
                    cout << "Enter Name: ";
                    cin >> name;

                    s[index].addStudent(roll, name);
                    index++;
                } else {
                    cout << "Database Full!\n";
                }
                break;

            case 2:
                for (int i = 0; i < index; i++)
                    s[i].display();
                break;

            case 3:
                cout << "Enter Roll No: ";
                cin >> roll;
                searchStudent(s, index, roll);
                break;

            case 4:
                cout << "Enter Roll No: ";
                cin >> roll;

                for (int i = 0; i < index; i++) {
                    if (s[i].rollNo == roll) {
                        s[i].removeStudent();
                        break;
                    }
                }
                break;

            case 5:
                Student::totalStudents();
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
