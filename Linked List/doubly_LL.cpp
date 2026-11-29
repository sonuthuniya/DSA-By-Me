#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node *prev;
    Node *next;

    Node(int x){
        data = x;
        prev = NULL;
        next = NULL;
    }
};

Node *Head = NULL;

// Insertion at Beginning 
void insertBeg(int x){
    Node *temp = new Node(x);

    if(Head == NULL){
        Head = temp;
    }
    else{
        temp->next = Head;
        Head->prev = temp;
        Head = temp;
    }
}

// 
void insertEnd(int x){
    Node *temp = new Node(x);

    if(Head == NULL){
        Head = temp;
        return;
    }

    Node *curr = Head;

    while(curr->next != NULL){
        curr = curr->next;
    }

    curr->next = temp;
    temp->prev = curr;
}

// insertion at particular position 
void insertPos(int pos , int val ){
    // insert at starting 
    Node *temp = new Node(val);
    if(pos == 0 ){
        // LL exixt na ho 
        if(Head == NULL){
            Head = temp;
        }
        // LL exixt ho
        else{
            temp->next = Head ;
            Head->prev = temp;
            Head = temp;

        }
    }
    else{
        Node *curr = Head;

        while(--pos){
            curr = curr->next;
        };
        // insert at end 
        if(curr->next == NULL){
            temp->prev = curr;
            curr->next = temp;
        }
        // insert at middle 
        else
        {
            temp->next = curr->next;
            temp->prev = curr;
            curr->next = temp;
            temp->next->prev = temp;
        }
        

    }
}


// Display Function
void display(){
    Node *temp = Head;

    while(temp != NULL){
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main(){
    insertBeg(5);
    insertBeg(6);
    insertEnd(7);
    insertPos(3,10);
    insertPos(1,2);

    cout << "Doubly Linked List : " ;
    display();
}