#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out);
    string word;
    
    while (file >> word) {
        if (word == "teh") {
            
            int pos = (int)file.tellp() - 3; 
            file.seekp(pos);
            file << "the"; 
            break; 
        }
    }
    return 0;
}