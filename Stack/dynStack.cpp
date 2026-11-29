
//  STACK :- A stack is a linear data structure that follows the LIFO (Last In, First Out) principle.
#include <iostream>
using namespace std;

#include <iostream>
using namespace std;

class Stack {
private:
    int *arr;
    int top;
    int capacity;

public:
    // Constructor
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        top = -1;
    }

    // Destructor
    ~Stack() {
        delete[] arr;
    }

    // Push operation
    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        arr[++top] = value;
        cout << value << " pushed into the stack." << endl;
    }

    // Pop operation
    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        cout << arr[top] << " popped from the stack." << endl;
        top--;
       
    }

    // Peek operation
    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        return arr[top];
    }

    // Check if stack is empty
    bool isEmpty() {
        return top == -1;
    }

    // Check if stack is full
    bool isFull() {
        return top == capacity - 1;
    }

    // Return current size
    int size() {
        return top + 1;
    }
};

int main() {
    Stack s(5);

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "\nTop Element: " << s.peek() << endl;
    cout << "Current Size: " << s.size() << endl;

    s.pop();

    cout << "\nTop Element: " << s.peek() << endl;
    cout << "Current Size: " << s.size() << endl;

    cout << "\nIs Empty? " << (s.isEmpty() ? "Yes" : "No") << endl;
    cout << "Is Full? " << (s.isFull() ? "Yes" : "No") << endl;

    return 0;
}


