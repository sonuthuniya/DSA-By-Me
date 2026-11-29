#include <iostream>
using namespace std;


// Create a Node 
class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

// Insertion a node  at starting 
Node *Head = NULL; // global

void insertBIG(int x)
{ // Time Complexity: O(1)

    Node *temp = new Node(x);

    temp->next = Head;
    Head = temp;
}

// Insertion a node at ending 
void insertEnd(int x)
{
    if (Head == NULL)
    {
        Head = new Node(x);
    }
    else
    {
        Node *tail = Head;
        while (tail->next != NULL)
        {
            tail = tail->next;
        }
        Node *temp = new Node(x);
        tail->next = temp;
    }
}

//  Insertion a node at particular index
void insertPos(int pos, int val)
{
    Node *temp = Head;
    pos--;
    while (pos--)
    {
        temp = temp->next;
    };

    Node *temp2 = new Node(val);
    temp2->next = temp->next;
    temp->next = temp2;
}

// delete a node at stating
void deleteBIG()
{
    Node *temp = Head;
    Head = Head->next;
    delete temp;
}

// delete a  node at ending
void deleteEnd()
{
    if (Head != NULL)
    {
        if (Head->next == NULL)
        {
            Node *temp = Head;
            delete temp;
            Head = NULL;
        }
        else
        {
            Node *curr = Head;
            Node *prev = NULL;

            while (curr->next != NULL)
            {
                prev = curr;
                curr = curr->next;
            }
            delete curr;
            prev->next = NULL;
        }
    }
}

// Delete a node at particular position
void deletePos(int pos)
{
    if (pos == 1)
    {
        Node *temp = Head;
        Head = Head->next;
        delete temp;
    }
    else
    {
        Node *curr = Head;
        Node *prev = NULL;
        pos--;

        while (pos--)
        {
            prev = curr;
            curr = curr->next;
        }
        prev->next = curr->next;
        delete curr;
    }
}

// Display linked list
void display()
{
    Node *temp = Head;
    while (temp != NULL)
    {
        cout << temp->data << " ===> ";
        temp = temp->next;
    }
    
}

int main()
{
    insertBIG(1);
    insertBIG(2);
    insertBIG(3);
    insertBIG(4);
    insertEnd(8);
    insertEnd(7);
    insertEnd(6);
    insertEnd(5);
    // deleteBIG();
    // insertPos(4, 10);
    // insertPos(7, 9);
    // deleteBIG();
    // deleteEnd();
    // deletePos(4);
    cout << "Linked List: " ;
    display();
    cout <<  "NULL";
}