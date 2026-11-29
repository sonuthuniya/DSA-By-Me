#include <iostream>
#include<queue>
using namespace std;

//  In Data Structures and Algorithms (DSA), a Tree is a hierarchical, non-linear data structure consisting of nodes connected by edges.
class Node{

    public:
    int data;
    Node *left , *right ;

    Node (int value ){
        data = value;
        left = right = NULL;
    

    }
};


int main(){
    int x , left_val , right_val;
    cout << "Root Node value : ";
    cin >> x;


    queue <Node* > q ;
    Node *root = new Node (x);
    q.push(root);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        cout << " enter left child val "  << temp->data << ": ";
        cin >> left_val ;

        if(left_val != -1 ){
            temp->left = new Node (left_val);
            q.push(temp->left);

        }

        cout << " enter right child val " << temp->data << ": ";
        cin >> right_val;

        if(right_val != -1 ){
            temp->right = new Node (right_val);
            q.push(temp->right);
        }
    }
       
    return 0;
}