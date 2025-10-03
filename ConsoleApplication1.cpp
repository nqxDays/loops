#include <iostream>
using namespace std;

int main() {
    int choice, n;
    cout << "Enter the size of the shape: ";
    cin >> n;

    cout << "Menu:\n";
    cout << "1 - Figure а\n";
    cout << "2 - Figure б\n";
    cout << "3 - Figure в\n";
    cout << "4 - Figure г\n";
    cout << "Your choice: ";
    cin >> choice;

    if (choice == 1) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j <= i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
    }
    else if (choice == 2) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j >= i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
    }
    else if (choice == 3) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 2 * n; j++) {
                if (j >= n - i && j <= n + i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
    }
    else if (choice == 4) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 2 * n; j++) {
                if (j <= n - i || j >= n + i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
    }
    else {
        cout << "Invalid choice!";
    }

    return 0;
}