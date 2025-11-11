#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string townName;
    string filename;
    cout << "what is name of data file: ";
    cin >> (filename);
   
    ifstream inputfile(filename);
    if (!inputfile) {
        cout << " file couldnt open "<<filename;
        return 1;
    }
    cout << "\nwhat is name of the town: ";
    cin>>townName;

    int startingYear = 1900;
    int interval = 20;
    int population;

    cout << townName << " Population Growth" << endl;
    cout << "(each * represents 1,000 people)" << endl;
    while (inputfile>> population) {
        for (int i = 0; i < population/1000; i++) {
            cout << "*\n";
        }
        
    }
    inputfile.close();
    return 0;
}
