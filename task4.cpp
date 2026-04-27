#include <iostream>
#include <fstream>
#include <ctime>   
#include <string>

using namespace std;

int main() {

    time_t now = time(0);
    
    
    char* dt = ctime(&now);


    ofstream logFile("system_log.txt", ios::app);

    if (logFile.is_open()) {
        
        logFile << "System started at: " << dt; 
        

        
        
        logFile.close();
        cout << "Startup logged successfully." << endl;
    } else {
        cerr << "Error: Unable to update system log." << endl;
        return 1;
    }

    return 0;
}