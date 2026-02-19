#include <iostream>
using namespace std;

int main() {
    int queue[100], front = -1, rear = -1, n = 100;
    int ch, val;

    cout << "1) Enqueue element in the queue" << endl;
    cout << "2) Dequeue element from the queue" << endl;
    cout << "3) Display the queue" << endl;

    while(true) {
        cout << "Enter choice: " << endl;
        cin >> ch;

        if (ch == 1) {
            if (rear >= n - 1) {
                cout << "Queue overflowed!!!" << endl;
            } else {
                cout << "Enter value to be enqueued: " << endl;
                cin >> val;
                if (front == -1) {
                    front = 0; // Initialize front if queue was empty
                }
                rear++;
                queue[rear] = val;
                cout << "Enqueued: " << val << endl;
            }
        } else if (ch == 2) {
            if (front == -1 || front > rear) {
                cout << "Queue is empty" << endl;
            } else {
                cout << "The dequeued element is " << queue[front] << endl;
                front++;
            }
        }else if (ch == 3) {
            if (front == -1 || front > rear) {
                cout << "Queue is empty" << endl;
            } else {
                cout << "Queue elements are: ";
                for (int i = front; i <= rear; i++) {
                    cout << queue[i] << " ";
                }
                cout << endl;
            }
        } else {
            cout << "Invalid Choice" << endl;
        }
    }
    return 0;
}
