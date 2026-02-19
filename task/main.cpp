#include <iostream>
using namespace std;

int main() {

    int arr[] = {2, 5, 7, 6, 8, 3};
int n = sizeof(arr) / sizeof(arr[0]);


    int result[n];
    int resultSize = 0;


    bool isUnique = true;


    for (int i = 0; i < n; i++) {
        bool isDuplicate = false;


        for (int j = 0; j < resultSize; j++) {
            if (arr[i] == result[j]) {
                isDuplicate = true;
                break;
            }
        }


        if (!isDuplicate) {
            result[resultSize++] = arr[i];
        } else {
            isUnique = false;
        }
    }


    if (isUnique) {
        cout << "Array already unique!" << endl;
    } else {

        cout << "Output: ";
        for (int i = 0; i < resultSize; i++) {
            cout << result[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
