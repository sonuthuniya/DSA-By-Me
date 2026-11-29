# 📚 Stack Data Structure in C++

A **Stack** is a linear data structure that follows the **LIFO (Last In, First Out)** principle.

> The last element inserted into the stack is the first element removed.

---

## 📑 Table of Contents

- [What is a Stack?](#-what-is-a-stack)
- [Basic Operations](#️-basic-operations)
- [Types of Stacks](#-types-of-stacks)
- [Static Stack (Array Implementation)](#-static-stack-array-implementation)
- [Dynamic Stack (Linked List Implementation)](#-dynamic-stack-linked-list-implementation)
- [Time Complexity](#️-time-complexity)
- [Array vs Linked List Stack](#-array-vs-linked-list-stack)
- [Interview Questions](#-common-interview-questions)
- [Key Takeaways](#-key-takeaways)

---

# 🚀 What is a Stack?

A **Stack** is a linear data structure that follows the **LIFO (Last In, First Out)** principle.

Think of a stack of plates:

```text
     Top
      ↓
   +-----+
   | 30  |
   +-----+
   | 20  |
   +-----+
   | 10  |
   +-----+
```

- New elements are inserted at the **Top**.
- Elements are removed from the **Top**.
- The last inserted element is removed first.

---

# ⚙️ Basic Operations

| Operation | Description |
|------------|-------------|
| `push()` | Insert an element at the top |
| `pop()` | Remove the top element |
| `peek()` | View the top element without removing it |
| `isEmpty()` | Check whether the stack is empty |
| `isFull()` | Check whether the stack is full (Array Stack Only) |
| `size()` | Get the current number of elements |

---

## Push Operation

```cpp
push(10);
push(20);
push(30);
```

Result:

```text
     Top
      ↓
   +-----+
   | 30  |
   +-----+
   | 20  |
   +-----+
   | 10  |
   +-----+
```

---

## Pop Operation

```cpp
pop();
```

Removes:

```text
30
```

Stack becomes:

```text
     Top
      ↓
   +-----+
   | 20  |
   +-----+
   | 10  |
   +-----+
```

---

## Peek Operation

```cpp
peek();
```

Returns:## Disadvantages

❌ Fixed size

❌ Can cause Stack Overflow

---

## 2️⃣ Dynamic Stack (Linked List-Based)

Implemented using linked lists.

```cpp
class Node {
    int data;
    Node* next;
};
```

### Advantages

✅ Dynamic size

✅ No fixed capacity

✅ Better memory utilization

### Disadvantages

❌ Extra memory required for pointers

❌ Slightly more complex

---

# 📦 Static Stack (Array Implementation)

## Data Members

```cpp
int arr[MAX];
int top;
```

### Initialization

```cpp
top = -1;
```

When:

```cpp
top == -1
```

the stack is empty.

---

## Push

```cpp
arr[++top] = value;
```

Example:

```text
Before:

Top = -1

Push(10)

After:

Top = 0
```

---

## Pop

```cpp
return arr[top--];
```

Equivalent to:

```cpp
int value = arr[top];
top--;

return value;
```

### Example

```text
Stack = [10, 20, 30]

Top = 2

Pop()

Returns 30

Top becomes 1
```

---

# 💻 Complete Static Stack Implementation (Array)

<details>
<summary><strong>Click to View Complete Code</strong></summary>

```cpp
#include <iostream>
using namespace std;

#define MAX 5

class Stack {
private:
    int arr[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        arr[++top] = value;
        cout << value << " pushed into stack." << endl;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }

        return arr[top--];
    }

    int peek() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return -1;
        }

        return arr[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == MAX - 1;
    }

    int size() {
        return top + 1;
    }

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
```

</details>

---

## Sample Output

```text
10 pushed into stack.
20 pushed into stack.
30 pushed into stack.

Stack Elements (Top to Bottom): 30 20 10

Top Element: 30
Size: 3

Popped Element: 30

Stack Elements (Top to Bottom): 20 10

Is Empty? No
Is Full? No
```

---

# 🔗 Dynamic Stack (Linked List Implementation)

## Node Structure

```cpp
class Node {
public:
    int data;
    Node* next;
};
```

Node Representation:

```text
+------+------+
| Data | Next |
+------+------+
```

Example:

```text
+------+------+
|  10  | NULL |
+------+------+
```

---

## Push Operation

```cpp
Node* newNode = new Node(value);

newNode->next = top;
top = newNode;
```

Before:

```text
top

20 → 10 → NULL
```

After:

```text
top

30 → 20 → 10 → NULL
```

Complexity:

```text
O(1)
```

---

## Pop Operation

```cpp
Node* temp = top;

top = top->next;

delete temp;
```

Before:

```text
30 → 20 → 10 → NULL
```

After:

```text
20 → 10 → NULL
```

Complexity:

```text
O(1)
```

---

## Peek Operation

```cpp
return top->data;
```

Returns:

```text
30
```

without removing it.

---

## Display Operation

```cpp
Node* temp = top;

while(temp != nullptr)
{
    cout << temp->data << " ";
    temp = temp->next;
}
```

Output:

```text
30 20 10
```

---

## Destructor

```cpp
~Stack() {
    while(!isEmpty()) {
        pop();
    }
}
```

Purpose:

- Frees dynamically allocated memory.
- Prevents memory leaks.

---

# 💻 Complete Dynamic Stack Implementation (Linked List)

<details>
<summary><strong>Click to View Complete Code</strong></summary>

```cpp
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
    Stack() {
        top = nullptr;
        count = 0;
    }

    void push(int value) {
        Node* newNode = new Node(value);

        newNode->next = top;
        top = newNode;

        count++;

        cout << value << " pushed into the stack." << endl;
    }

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

    int peek() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return -1;
        }

        return top->data;
    }

    bool isEmpty() {
        return top == nullptr;
    }

    int size() {
        return count;
    }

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
```

</details>

---

## Sample Output

```text
10 pushed into the stack.
20 pushed into the stack.
30 pushed into the stack.

Stack Elements (Top to Bottom): 30 20 10

Top Element: 30
Size: 3

Popped Element: 30

Stack Elements (Top to Bottom): 20 10

Top Element: 20
Size: 2

Is Empty? No
```

---

# ⏱️ Time Complexity

| Operation | Array Stack | Linked List Stack |
|------------|------------|-------------------|
| Push | O(1) | O(1) |
| Pop | O(1) | O(1) |
| Peek | O(1) | O(1) |
| isEmpty | O(1) | O(1) |
| isFull | O(1) | Not Required |
| Size | O(1) | O(1) |
| Display | O(n) | O(n) |

---

# 📊 Array vs Linked List Stack

| Feature | Array Stack | Linked List Stack |
|----------|------------|------------------|
| Memory Allocation | Static | Dynamic |
| Maximum Size | Fixed | Dynamic |
| Overflow | Possible | Rare |
| Extra Memory | No | Pointer Required |
| Push | O(1) | O(1) |
| Pop | O(1) | O(1) |
| Implementation | Easy | Moderate |

---

---

# 📁 Project Structure

```text
Stack/
│
├── README.md
│
├── arrStack.cpp
│   └── Static Stack using Array
│
├── dynStack.cpp
│   └── Dynamic Stack using Dynamic Array
│
├── LL-stack.cpp
│   └── Stack using Linked List
│
└── image.png
    └── Stack Output / Diagram
```

---

## File Descriptions

| File | Description |
|--------|-------------|
| `arrStack.cpp` | Static stack implementation using fixed-size array |
| `dynStack.cpp` | Dynamic stack implementation using dynamic array (`new`) |
| `LL-stack.cpp` | Stack implementation using linked list |
| `README.md` | Documentation and explanation |
| `image.png` | Screenshots, diagrams, or output images |

---
---

# ✅ Key Takeaways

- Stack follows the **LIFO (Last In, First Out)** principle.
- Push, Pop, and Peek execute in **O(1)** time.
- Static stacks use arrays and have fixed capacity.
- Dynamic stacks use linked lists and grow dynamically.
- `isFull()` is only needed for array-based stacks.
- Linked list stacks do not require contiguous memory.
- Insertions and deletions occur at the top of the stack.
- Understanding both implementations is essential for interviews and DSA fundamentals.

---

## 🏁 Conclusion

The Stack is one of the most fundamental data structures in Data Structures & Algorithms. Learning both **array-based** and **linked-list-based** implementations provides a solid foundation for solving problems involving recursion, expression evaluation, backtracking, function calls, undo operations, DFS, and many interview questions.