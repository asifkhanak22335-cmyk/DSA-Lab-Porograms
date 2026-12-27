#include <iostream>
using namespace std;

int queue[5];
int front = -1, rear = -1;

void enqueue(int value) {
    if (rear == 4) {
        cout << "Queue Full" << endl;
    } else {
        if (front == -1) front = 0;
        queue[++rear] = value;
        cout << value << " inserted" << endl;
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue Empty" << endl;
    } else {
        cout << queue[front++] << " removed" << endl;
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    dequeue();

    return 0;
}
// Output:
// 10 inserted
// 20 inserted
// 30 inserted
// 10 removed
// 20 removed
