#include <iostream>
using namespace std;

int main() {
    // Initial array
    int arr[12] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = 10;
    cout << "Array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    for (int i = size; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = 300;
    size++;


    for (int i = size; i > 4; i--) {
        arr[i] = arr[i - 1];
    }
    arr[4] = 200;
    size++;

    arr[size] = 100;
    size++;

    cout << "After addition: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

