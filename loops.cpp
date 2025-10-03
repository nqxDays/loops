#include <iostream>
using namespace std;

int main() {
    int num;
    int choice;

    do {
        cout << "\nMenu:\n";
        cout << "1 - Number of digits\n";
        cout << "2 - Sum of digits\n";
        cout << "3 - Arithmetic mean\n";
        cout << "4 - Number of zeros\n";
        cout << "5 - Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter a number: ";
            cin >> num;

            int temp = num;
            int digits = 0, sum = 0, zeros = 0;

            if (temp == 0) {
                digits = 1;
                zeros = 1;
            }
            else {
                if (temp < 0) temp = -temp; 
                while (temp != 0) {
                    int d = temp % 10;
                    sum += d;
                    if (d == 0) zeros++;
                    digits++;
                    temp /= 10;
                }
            }

            if (choice == 1) cout << "Number of digits: " << digits << endl;
            if (choice == 2) cout << "Sum of digits: " << sum << endl;
            if (choice == 3) cout << "Arithmetic mean: " << (double)sum / digits << endl;
            if (choice == 4) cout << "Number of zeros: " << zeros << endl;
        }
        else if (choice != 5) {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
