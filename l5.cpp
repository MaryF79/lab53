#include <iostream>
#include <iostream>
#include <fstream>
#include <vector>
#include <cstdint> // Это для использования обозначений целых чисел с указанием их размера
using namespace std;

void readFile(const string& fname, vector<string>& s) {
    ifstream file(fname, ios::binary);
    if (!file) {
        cerr << "Ошибка открытия файла!" << endl;
    }
    string line;
    while (getline(file, line)) {
        s.push_back(line);
    }
    file.close();
};

void printStr(const vector<string>& s) {

};

void writeStr(const vector<string>& s) {

};

int main() {
    vector<string> fStr;
    readFile("tv.txt", fStr);
    for (int i=0; i<fStr.size(); ++i) {
        cout << fStr[i] <<endl;
    }
    printStr(fStr);
    writeStr(fStr);
}
