
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter student age: ";
    cin >> age;

    ofstream fout("records.txt", ios::app);

    if (!fout) {
        cout << "Error opening file!";
        return 1;
    }

    fout << name << " " << age << endl;

    fout.close();

    cout << "Record added successfully!";

    return 0;
}

