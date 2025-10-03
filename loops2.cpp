#include <iostream>
using namespace std;

int main() {
    int cellSize, rows, cols;
    cout << "Enter the cell size: ";
    cin >> cellSize;
    cout << "Enter the number of cells vertically: ";
    cin >> rows;
    cout << "Enter the number of cells horizontally: ";
    cin >> cols;

    if (cellSize <= 0 || rows <= 0 || cols <= 0) {
        cout << "Incorrect parameters.\n";
        return 0;
    }

    for (int rCell = 0; rCell < rows; rCell++) {
        for (int i = 0; i < cellSize; i++) {
            for (int cCell = 0; cCell < cols; cCell++) {
                char ch = ((rCell + cCell) % 2 == 0) ? '*' : '-';
                for (int j = 0; j < cellSize; j++) {
                    cout << ch;
                }
            }
            cout << '\n';
        }
    }

    return 0;
}