#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class Stack {
private:
    Node* top;
    int count;

public:
    // Constructor
    Stack() {
        top = nullptr;
        count = 0;
    }

    // Push Operation
    void push(int value) {
        Node* newNode = new Node(value);

        newNode->next = top;
        top = newNode;

        count++;

        cout << value << " pushed into the stack." << endl;
    }

    // Pop Operation
    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }

        Node* temp = top;
        int value = temp->data;

        top = top->next;

        delete temp;
        count--;

        return value;
    }

    // Peek Operation
    int peek() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return -1;
        }

        return top->data;
    }

    // Check Empty
    bool isEmpty() {
        return top == nullptr;
    }

    // Size of Stack
    int size() {
        return count;
    }

    // Display Stack
    void display() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return;
        }

        Node* temp = top;

        cout << "Stack Elements (Top to Bottom): ";

        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Destructor
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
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

    cout << "Top Element: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;

    cout << "Is Empty? "
         << (s.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}