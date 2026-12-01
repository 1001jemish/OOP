// Program 7: Write a C++ program to open a file and handle file opening errors using exception handling.
#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>
using namespace std;

void readFile(const char *filename) {
    ifstream fin(filename);
    if (!fin)
        throw runtime_error(string("Unable to open file: ") + filename);
    string line;
    cout << "File '" << filename << "' opened. Contents:" << endl;
    while (getline(fin, line))
        cout << "  " << line << endl;
    fin.close();
}

int main() {
    ofstream fout("sample.txt");              // create a file to read
    fout << "Hello from sample.txt" << endl;
    fout.close();

    try {
        readFile("sample.txt");
        readFile("missing.txt");              // this file does not exist
    }
    catch (runtime_error &e) {
        cout << "File error: " << e.what() << endl;
    }
    return 0;
}
