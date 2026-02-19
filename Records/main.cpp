#include <iostream>
using namespace std;

struct Student {
    int id;
    int creditsCompleted;
    float cgpa;
};

int main() {
    Student students[10];

    cout << "Enter the information of students:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Student " << i + 1 << endl;
        cout << "Enter ID: ";
        cin >> students[i].id;
        cout << "Enter Credits Completed: ";
        cin >> students[i].creditsCompleted;
        cout << "Enter CGPA: ";
        cin >> students[i].cgpa;
        cout << endl;
    }
    cout << "Students with CGPA > 3.75:" << endl;
    for (int i = 0; i < 10; i++) {
        if (students[i].cgpa > 3.75) {
            cout << "ID: " << students[i].id << endl;
        }
    }

    cout << "Students who completed 50 credits:" << endl;
    for (int i = 0; i < 10; i++) {
        if (students[i].creditsCompleted > 50) {
            cout << "ID: " << students[i].id << endl;
        }
    }

    return 0;
}
