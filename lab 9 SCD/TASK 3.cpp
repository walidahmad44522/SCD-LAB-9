
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int num, sum = 0;

    ofstream fout("numbers.txt");

    if (!fout) {
        cout << "Error creating file!";
        return 1;
    }

    cout << "Enter 5 numbers:" << endl;

    for (int i = 1; i <= 5; i++) {
        cin >> num;
        fout << num << endl;
    }

    fout.close();

    ifstream fin("numbers.txt");

    if (!fin) {
        cout << "Error reading file!";
        return 1;
    }

    while (fin >> num) {
        sum += num;
    }

    fin.close();

    cout << "Sum of 5 numbers = " << sum << endl;

    return 0;
}

