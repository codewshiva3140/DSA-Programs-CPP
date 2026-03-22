#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = top;
    top = newNode;
    cout << val << " pushed into stack." << endl;
}

void pop() {
    if (top == NULL) {
        cout << "Stack Underflow! Stack is empty." << endl;
        return;
    }
    cout << top->data << " popped from stack." << endl;
    Node* temp = top;
    top = top->next;
    delete temp;
}

void display() {
    if (top == NULL) {
        cout << "Stack is empty." << endl;
        return;
    }
    Node* temp = top;
    cout << "Stack elements (top to bottom): ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    display();
    pop();
    pop();
    display();
    return 0;
}
