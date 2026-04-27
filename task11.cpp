#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    ifstream in("article.txt");
    int chars = 0, words = 0, lines = 0, punct = 0;
    string line;

    while (getline(in, line)) {
        lines++;
        chars += line.length();
        bool inWord = false;
        for (char c : line) {
            if (ispunct(c)) punct++;
            if (isspace(c)) inWord = false;
            else if (!inWord) { inWord = true; words++; }
        }
    }

    ofstream out("report.txt");
    out << "--- Quality Metrics ---\n"
        << "Lines: " << lines << "\nWords: " << words 
        << "\nChars: " << chars << "\nPunctuation: " << punct;
    return 0;
}