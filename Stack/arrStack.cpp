#include <iostream>
using namespace std;

#define MAX 5

class Stack {
private:
    int arr[MAX];
    int top;

public:
    // Constructor
    Stack() {
        top = -1;
    }

    // Push Operation
    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        arr[++top] = value;
        cout << value << " pushed into stack." << endl;
    }

    // Pop Operation
    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }

        return arr[top--];
    }

    // Peek Operation
    int peek() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return -1;
        }

        return arr[top];
    }

    // Check if Empty
    bool isEmpty() {
        return top == -1;
    }

    // Check if Full
    bool isFull() {
        return top == MAX - 1;
    }

    // Current Size
    int size() {
        return top + 1;
    }

    // Display Stack
    void display() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return;
        }

        cout << "Stack Elements (Top to Bottom): ";

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout << "Top Element: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;

    cout << "Popped Element: " << s.pop() << endl;

    s.display();

    cout << "Is Empty? "
         << (s.isEmpty() ? "Yes" : "No") << endl;

    cout << "Is Full? "
         << (s.isFull() ? "Yes" : "No") << endl;

    return 0;
}