
#include <iostream>
using namespace std;

int main() {
    int choice;
    float marks;
    char grade;

    do {
        cout << "\n--- STUDENT GRADING SYSTEM ---\n";
        cout << "1. Calculate Grade\n";
        cout << "2. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Marks (0-100): ";
                cin >> marks;

                if (marks < 0 || marks > 100) {
                    cout << "Invalid Marks!\n";
                }
                else if (marks >= 90) {
                    grade = 'A';
                }
                else if (marks >= 75) {
                    grade = 'B';
                }
                else if (marks >= 60) {
                    grade = 'C';
                }
                else if (marks >= 40) {
                    grade = 'D';
                }
                else {
                    grade = 'F';
                }

                if (marks >= 0 && marks <= 100) {
                    cout << "Grade: " << grade << endl;
                }
                break;

            case 2:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 2);

    return 0;
}
