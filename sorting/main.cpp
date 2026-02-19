#include <iostream>
using namespace std;

void selSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);


}
}

int main() {
    int arr[] = {50, 60, 44, 222, 15, 24, 63, 57, 59, 88};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original List: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    selSort(arr, n);

    cout << "Sorted List: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
