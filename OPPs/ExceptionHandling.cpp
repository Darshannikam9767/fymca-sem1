
#include <iostream>
#include <stdexcept>
using namespace std;

class Bank {
    double balance;

public:
    Bank(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        try {
            if (amount <= 0) {
                throw invalid_argument("Invalid Amount!");
            }

            if (amount > balance) {
                throw runtime_error("Insufficient Funds!");
            }

            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
        catch (const exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }

    void display() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    Bank b(5000);

    b.display();

    b.withdraw(2000);
    b.display();

    b.withdraw(6000);
    b.withdraw(-500);

    return 0;
}
