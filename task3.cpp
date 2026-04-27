#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
string name,email,c;
ofstream file("signup.txt",ios ::app);
if(!file.is_open()){
    cerr<<"file not found";
    return 1;
}
while(true){
cout<<"Enter your name"<<endl;
getline(cin,name);

cout<<"enter your email"<<endl;
getline(cin,email);

file<< "name"<<name<< "  email"<<email<<endl;

cout<<"do u want to continue (y/n)";
cin>>c;
if(c=="n"){
    break;
}

}
file.close();
return 0;}
