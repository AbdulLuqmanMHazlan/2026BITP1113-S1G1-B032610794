#include <iostream>
#include <iomanip>
#include <string>

const int SIZE = 5;
using namespace std;

int main () {
    int grade[5];

    for (int c = 0; c < SIZE; c++) {
        char grade_legend = static_cast<char>('A' + c);
        cout << "Enter number of grade " << grade_legend << " students: ";
        cin >> grade[c];
    }

    cout << setfill('-') << setw(5) << "GRAPH: NUMBER OF STUDENTS BASED ON GRADE" << setw(5) << endl;

    for (int c = 0; c < SIZE; c++) {
        int attempt = 0;
        char grade_legend = static_cast<char>('A' + c);
        cout << "Grade " << grade_legend << " | ";
        for (int count = 0; count < grade[c]; count++) {
            cout << setfill(' ') << setw(4) << " * ";
            attempt++;
        }
        cout << setfill(' ') << setw(4) << attempt << endl;
    }
    return 0;
}
