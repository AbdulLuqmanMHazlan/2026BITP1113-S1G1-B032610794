#include <iostream>
using namespace std;

int main () {
    char letter;
    int row, col;

    while (true) {
        cout << "Enter your favourite letter: ";
        cin >> letter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;
        if (row == 0)
            break;

        cout << "Enter the column number (column > row): ";
        cin >> col;

        if (row > col) {
            cout << "Column must be higher than row. Try again.\n";
            continue;
        }

        for (int rows = 1; rows <= row; rows++) {
            for (int cols = 1; cols <= col - rows + 1; cols++) {
                cout << letter;
            }
            cout << endl;
        }
        cout << endl;
    }

    cout << "Program terminated\n";
    return 0;
}
