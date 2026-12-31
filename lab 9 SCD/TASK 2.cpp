
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    float marks;

    ifstream fin("student.txt");

    if (!fin) {
        cout << "Error: File not found!";
        return 1;
    }

    getline(fin, name);
    fin >> marks;

    cout << "Student Details" << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: " << marks << endl;

    fin.close();

    return 0;
}

