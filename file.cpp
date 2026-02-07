#include <iostream>
#include <fstream> // for file operations

using namespace std;
int main() {

    fstream outputFile;
    fstream inputFile;

    outputFile.open("example.txt");

    if (!outputFile) {
        cerr << "File could not be opened for writing!" << endl;
        return 1;
    }

    outputFile << "Hello, this is a test file." << endl;
    outputFile << "This file is created by a C++ program." << endl;
    outputFile << "File handling in C++ is fun!" << endl;

    outputFile.close();

    inputFile.open("example.txt");

    if (!inputFile) {
        cerr << "File could not be opened for reading!" << endl;
        return 1;
    }

    string line;
    while (getline(inputFile, line)) {
        cout << line << endl;
    }

    inputFile.close();

    return 0;
}