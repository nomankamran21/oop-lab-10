#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("article.txt");
    if (!file) return 1;

    file.seekg(0, ios::end);      
    streampos size = file.tellg(); 
    file.seekg(size / 2);         

    string line;
    for(int i = 0; i < 10 && getline(file, line); i++) {
        cout << line << endl;
    }
    return 0;
}