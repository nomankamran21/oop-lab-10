#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main(){
    string statement;
    cout<<"enter your entry"<<endl;
   
    ofstream file("diary.txt",ios ::app);

    if(!file.is_open()){
        cerr<<"file not found";
        return 0;
    }
    cout<<"diary.txt";
    while(true){
        getline(cin,statement);
        if(statement=="exit"){
            break;
        }
        file<<statement<<endl;

    }
    file.close();
    return 0;
}