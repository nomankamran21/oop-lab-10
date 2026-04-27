#include <iostream>
#include<string>
#include <fstream>
using namespace std;

int main(){
    cout<<"entern your name"<<endl;
    string name;
    getline(cin,name);
    ofstream file("greeting.txt");
    if(file.is_open()){
    file<< "dear: "<<name<<"  welcome to the txt file\n best regards"<< endl;
    file.close(); }
    


}