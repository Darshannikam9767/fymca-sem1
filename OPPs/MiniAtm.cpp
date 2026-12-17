
#include <iostream>
using namespace std;

class ATM {
private:
    double balance;

public:
    ATM(double b) {
        balance = b;
    }

    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount Deposited Successfully!\n";
        } else {
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid Amount!\n";
        }
        else if (amount > balance) {
            cout << "Insufficient Balance!\n";
        }
        else {
            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
    }
};

int main() {
    ATM account(5000);
    int choice;
    double amount;

    do {
        cout << "\n--- ATM MENU ---\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                account.checkBalance();
                break;

            case 2:
                cout << "Enter Amount: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 3:
                cout << "Enter Amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 4:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
