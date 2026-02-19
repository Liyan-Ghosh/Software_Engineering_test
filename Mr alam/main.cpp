#include <iostream>

using namespace std;

int main() {
    int banknotes[10];


    cout << "Enter 10 banknote values: ";
    for (int i = 0; i < 10; i++) {
        cin >> banknotes[i];
    }
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {
            if (banknotes[j] < banknotes[j + 1]) {
                swap(banknotes[j], banknotes[j + 1]);
            }
        }
    }


    int totalAmount = 0;
    for (int i = 0; i < 10; i++) {
        totalAmount += banknotes[i];
    }

    int targetAmount;
    cout << "Provide an amount less than total: ";
    cin >> targetAmount;

    int noteCount = 0;
    for (int i = 0; i < 10; i++) {
        while (targetAmount >= banknotes[i]) {
            targetAmount -= banknotes[i];
            noteCount++;
        }
    }

    cout << "Total notes needed: " << noteCount << endl;

    return 0;
}
