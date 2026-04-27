#include <iostream>
#include <fstream>
#include <string>
#include <sstream> 

using namespace std;

int main() {
    
    ifstream inFile("story.txt");

    if (!inFile.is_open()) {
        cerr << "Error: Could not open story.txt. Make sure the file exists!" << endl;
        return 1;
    }

    string paragraph;
    
    
    while (getline(inFile, paragraph)) {
        
        
        istringstream iss(paragraph);
        string word;

        
        while (iss >> word) {
            cout << word << endl;
        }
    }

    inFile.close();
    return 0;
}