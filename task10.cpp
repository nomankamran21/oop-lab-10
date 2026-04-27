#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream log("backup_log.txt", ios::app);
    string msg;

    while (true) {
        cout << "Enter log (or 'quit'): ";
        getline(cin, msg);
        if (msg == "quit") break;

        log << msg << endl;
        cout << "Current file size: " << log.tellp() << " bytes" << endl;
    }
    return 0;
}