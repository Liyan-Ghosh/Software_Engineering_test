#include <iostream>
using namespace std;

int main() {
    int arr[10];
    cout<< "Enter 10 numbers:";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }
    int even[10];
    int odd[10];
    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < 10; i++) {
        if (arr[i] % 2 == 0) {
            even[evenCount++] = arr[i];
        } else {
            odd[oddCount++] = arr[i];
        }
    }
    for (int i = 0; i < evenCount - 1; i++) {
        for (int j = 0; j < evenCount - 1-i; j++) {
            if (even[j] > even[j + 1]) {
                swap(even[j],even[j+1]);
            }
        }
    }
    for (int i = 0; i < oddCount - 1; i++) {
        for (int j = 0; j < oddCount - 1-i; j++) {
            if (odd[j] < odd[j + 1]) {
                swap(odd[j],odd[j+1]);;
            }
        }
    }

    cout << "Even numbers in ASEC: ";
    for (int i = 0; i < evenCount; i++) {
        cout << even[i] << " ";
    }
    cout << endl;
    cout << "Odd numbers in DSEC: ";
    for (int i = 0; i < oddCount; i++) {
        cout << odd[i] << " ";
    }
    cout << endl;


    return 0;
}
