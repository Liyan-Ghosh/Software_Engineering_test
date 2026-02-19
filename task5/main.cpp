#include <iostream>

using namespace std;

int main() {
    int n1, n2;

    cout << "Enter the size of Array 1: ";
    cin >> n1;

    cout << "Enter the size of Array 2: ";
    cin >> n2;

    int A[n1], B[n2];

    cout << "Enter elements of Array 1:";
    for (int i = 0; i < n1; i++) {
        cin >> A[i];
    }

    cout << "Enter elements of Array 2:";
    for (int i = 0; i < n2; i++) {
        cin >> B[i];
    }

    bool foundCommon = false;

    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (A[i] == B[j]) {
                cout << A[i] << " ";
                foundCommon = true;
                break;
            }
        }
    }

    if (!foundCommon) {
        cout << "No common element!\n";
    }

    return 0;
}
