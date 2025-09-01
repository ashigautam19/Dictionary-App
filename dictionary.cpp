#include <iostream>
using namespace std;

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;

    cout << "\n--- Dictionary Result ---\n";

    if(word == "computer")
        cout << "Computer: An electronic machine that processes data.\n";
    else if(word == "sensor")
        cout << "Sensor: A device that detects or measures a physical property.\n";
    else if(word == "algorithm")
        cout << "Algorithm: Step by step procedure to solve a problem.\n";
    else if(word == "database")
        cout << "Database: Organized collection of data stored electronically.\n";
    else
        cout << "Word not found in dictionary.\n";

    return 0;
}