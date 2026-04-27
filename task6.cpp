#include <iostream>
#include <fstream>
#include <cctype> 

using namespace std;

int main() {
    ifstream inFile("secret.txt");
    char ch;
    int count = 0;

    if (!inFile) return 1;

    while (inFile.get(ch)) {
        if (isupper(ch)) {
            count++;
        }
    }

    cout << "Total Signals (Uppercase): " << count << endl;
    return 0;
}