#include <iostream>
using namespace std;

int stack[5];
int top = -1;

void push(int value) {
    if (top == 4) {
        cout << "Stack Overflow" << endl;
    } else {
        stack[++top] = value;
        cout << value << " pushed" << endl;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow" << endl;
    } else {
        cout << stack[top--] << " popped" << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    pop();

    return 0;
}
// Output:
// 10 pushed
// 20 pushed
// 30 pushed
// 30 popped
// 20 popped
