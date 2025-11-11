

#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib> 
#include <ctime> 
using namespace std;

int main() {
    srand(time(NULL));

    int secret = rand() % 100;
    cout << "guess a number From 1 To 100: ";
    int tries = 0;
    int guess;
    do {
      
    cin >> guess;
    tries++;

        if (guess == secret) {
            cout << "YES IT RIGHT NUMBER WAS "<<secret;
            cout << "\n It took " << tries<< " attempts";
            break;
        }
        else if (guess < secret) {
            cout << " too low ";
           
        }
        else  {
            cout << "\n TOO HIGH ";
          
        }
    } while (true);
    return 0;
}
