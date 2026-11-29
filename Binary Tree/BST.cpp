#include<iostream>
using namespace std;

class Node{
    public:
    int data ;
    Node *left , *right;

    Node(int val){
        data = val ;
        left = right = NULL;
    }

};

Node* insert(Node *root , int key ){
    if(!root){
        Node *temp = new Node(key);
        return temp ;
    }
    if(key < root->data)
        root->left =  insert(root->left , key);
    else
        root->right = insert(root->right ,key);
    return root ;        
}

// IN_ORDER TRAVERSAL -> SORTED order 
void in_order(Node *root){
    if(!root)
        return ; 

    in_order(root->left);
    cout <<  root->data << "  ";
    in_order(root->right);
}

// searching element 
bool search(Node *root , int target){
    if(!root) return 0;
    if(root->data == target) return 1;

    if(target < root ->data) 
        return search(root->left ,target);
    else
        return search(root->right ,target);    
    
}

int main(){
    int arr[] ={ 10,5,8,6,75,4,3,7,16,13};
    Node *root = NULL;

    for(int i = 0 ; i < 10 ; i++){
        root = insert(root , arr[i]);
    }

//     travaersal in BST node 
   // in_order(root);
   //  cout << endl;
//    search an element in BST 
   // cout << search (root , 16);
    return 0;
}