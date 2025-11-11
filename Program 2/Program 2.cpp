

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("Lineup.txt");
    if (!inputFile) {
        cout << "could not open file" << endl;
        return 0;
    }
    // end if file dosnt open
    string name;
    string firstName, lastName;
    int count = 0;

    if (inputFile >> name) {
        firstName = name;
        lastName = name;
        count = 1;
    }
    //reads names
    while (inputFile >> name) {
        count++;
        if (name < firstName) {
            firstName = name;
        }
        if (name > lastName) {
            lastName = name;
        }
    }//compare name and adds 1 for each name

    inputFile.close();

    // output result
    cout << "number of students: " << count << endl;
    cout << "front of the line: " << firstName << endl;
    cout << "end of the line: " << lastName << endl;

    return 0;
}
