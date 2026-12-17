#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>
using namespace std;

int main() {
    try {
        ifstream file("data.txt");

        if (!file.is_open()) {
            throw runtime_error("File Not Found!");
        }

        string line;

        while (getline(file, line)) {
            cout << line << endl;
        }

        file.close();
    }
    catch (const exception &e) {
        cout << "Error: " << e.what() << endl;

        ofstream log("error.txt", ios::app);

        if (log.is_open()) {
            log << "Error: " << e.what() << endl;
            log.close();
            cout << "Error Saved in Log File!\n";
        }
    }

    return 0;
}
