#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string names[5];
    int scores[5];

    for (int i = 0; i < 5; i++) {
        cout << "Enter student name: ";
        cin >> names[i];

        cout << "Enter student score: ";
        cin >> scores[i];
    }

    ofstream outFile("students.txt");

    for (int i = 0; i < 5; i++) {
        outFile << names[i] << " " << scores[i] << endl;
    }

    outFile.close();

    ifstream inFile("students.txt");

    if (inFile.is_open()) {
        cout << "\nStudent results:" << endl;

        for (int i = 0; i < 5; i++) {
            inFile >> names[i] >> scores[i];
            cout << names[i] << " " << scores[i] << endl;
        }

        inFile.close();
    }
    else {
        cout << "Unable to open file." << endl;
    }

    return 0;
}
