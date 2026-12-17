
#include <iostream>
#include <fstream>
using namespace std;

class Authentication {
public:
    void registerUser() {
        string username, password;

        cout << "Enter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("users.txt", ios::app);

        file << username << " " << password << endl;

        file.close();

        cout << "Registration Successful!\n";
    }

    void login() {
        string username, password;
        string u, p;
        bool found = false;

        cout << "Enter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ifstream file("users.txt");

        while (file >> u >> p) {
            if (u == username && p == password) {
                found = true;
                break;
            }
        }

        file.close();

        if (found) {
            cout << "Login Successful!\n";
        } else {
            cout << "Invalid Username or Password!\n";
        }
    }

    void logout() {
        cout << "Logout Successful!\n";
    }
};

int main() {
    Authentication auth;
    int choice;

    do {
        cout << "\n--- AUTHENTICATION SYSTEM ---\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Logout\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                auth.registerUser();
                break;

            case 2:
                auth.login();
                break;

            case 3:
                auth.logout();
                break;

            case 4:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
