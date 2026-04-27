#include <iostream>
#include <fstream>

using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    Student s1 = {"Alice Smith", 101, 3.8};
    
    
    ofstream out("students.dat", ios::binary);
    out.write(reinterpret_cast<char*>(&s1), sizeof(s1));
    out.close();
    Student s2;
    ifstream in("students.dat", ios::binary);
    in.read(reinterpret_cast<char*>(&s2), sizeof(s2));
    
    cout << "Loaded: " << s2.name << " (ID: " << s2.id << ") GPA: " << s2.gpa << endl;
    return 0;
}