#include <iostream>
using namespace std;

#define MAX 100

int stack[MAX];
int top = -1;

void push(int val) {
    if (top == MAX - 1) {
        cout << "Stack Overflow!" << endl;
        return;
    }
    stack[++top] = val;
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow! Stack is empty." << endl;
        return;
    }
    cout << stack[top--] << " popped from stack." << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    pop();
    pop();
    pop();
    return 0;
}
