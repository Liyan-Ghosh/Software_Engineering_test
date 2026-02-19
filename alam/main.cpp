#include <iostream>

using namespace std;

int main() {
    int notes[10];
    cout << "Enter Bank note values: ";
    for (int i = 0; i < 10; i++) {
        cin >> notes[i];
    }
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {
            if (notes[j] < notes[j + 1]) {
                swap(notes[j],notes[j + 1]);
            }
        }
    }

    cout << "After Sort: ";
    for (int i = 0; i < 10; i++) {
        cout << notes[i] << " ";
    }
    cout << endl;

    int totalAmount = 0;
    for (int i = 0; i < 10; i++) {
        totalAmount += notes[i];
    }

    cout << "Total Amount: " << totalAmount << " taka" << endl;

    int targetAmount;
    cout << "Provide an amount less than total: ";
    while (true) {
        cin >> targetAmount;
        if (targetAmount < totalAmount) {
            break;
        } else {
            cout << "The target amount should be less than the total amount! Please enter again: ";
        }
    }

    int noteCount = 0;


    for (int i = 0; i < 10 && targetAmount > 0; i++) {
        if (targetAmount >= notes[i]) {
            targetAmount -= notes[i];
           cout << notes[i] << " ";
            noteCount++;
        }
    }
    cout << "Total notes needed: " << noteCount << " which are ";
    for (int i = 0; i < noteCount; i++) {
        cout << usedNotes[i] << " ";
    }
    cout << endl;

    return 0;
}
