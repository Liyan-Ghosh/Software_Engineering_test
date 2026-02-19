#include <iostream>
using namespace std;

int queue[7];
int front = -1,rear = -1;

void enqueue(int value){
if((front == 0 && rear == 7 - 1) || (front == (rear + 1) % 7))
    {  cout << "Queue overflowed!!!" << endl;

    }else {
        if (front == -1) {
            front = 0;
        } rear=(rear+1)%7;
         queue[rear] = value;
         cout << "Enqueued: " << value << endl;

} } void dequeue() {
    if (front == -1) {
        cout << "Queue is empty" << endl;
    } else {
        cout << "Dequeued: " << queue[front] << endl;
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % 7;
        }
    }
}


void display() {
    if (front == -1) {
        cout << "Queue is empty" << endl;
    } else {
        cout << "Queue elements are: ";
        for (int i = front; i != rear; i = (i + 1) % 7) {
            cout << queue[i] << " ";
        }
        cout << queue[rear] << endl;
    }
}




int main()
{ int ch,value;
cout << "1) Enqueue element in the queue" << endl;
    cout << "2) Dequeue element from the queue" << endl;
    cout << "3) Display the queue" << endl;
    cout << "4) Exit" << endl;
    do {
        cout << "Enter choice: " << endl;
        cin >> ch;
        if (ch == 1) {
            cout << "Enter value to be enqueued: " << endl;
            cin >> value;
            enqueue(value);
        } else if (ch == 2) {
            dequeue();
        } else if (ch == 3) {
            display();
        } else if (ch == 4) {
            cout << "Exit" << endl;
        } else {
            cout << "Invalid Choice" << endl;
        }
    } while (ch != 4);


    return 0;
}
