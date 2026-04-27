#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream file("article.txt");
    int offset;

    cout << "Enter byte offset to inspect: ";
    cin >> offset;

    cout << "Pointer before: " << file.tellg() << endl;
    file.seekg(offset);
    cout << "Pointer after: " << file.tellg() << endl;

    char buffer[101];
    file.read(buffer, 100);
    buffer[file.gcount()] = '\0'; 

    cout << "Content:\n" << buffer << endl;
    return 0;
}