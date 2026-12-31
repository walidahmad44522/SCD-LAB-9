
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    float marks;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter student marks: ";
    cin >> marks;

    ofstream fout("student.txt");

    if (!fout) {
        cout << "Error opening file!";
        return 1;
    }

    fout << name << endl;
    fout << marks << endl;

    fout.close();

    cout << "Student data saved successfully!";

    return 0;
}

