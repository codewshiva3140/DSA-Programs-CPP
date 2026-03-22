#include <iostream>
using namespace std;

#define MAX 100

int stack[MAX];
int top = -1;

void push(int val) {
    if (top == MAX - 1) {
        cout << "Stack Overflow! Cannot push " << val << endl;
        return;
    }
    stack[++top] = val;
    cout << val << " pushed into stack." << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    return 0;
}
