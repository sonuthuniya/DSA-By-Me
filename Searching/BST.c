#include <stdio.h>
#include <stdlib.h>

// Structure of a BST node
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

// Function to create a new node
struct Node* createNode(int value) {

    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert a node in BST
struct Node* insert(struct Node* root, int value) {

    // If tree is empty, create a new node
    if (root == NULL) {
        return createNode(value);
    }

    // Insert smaller value in left subtree
    if (value < root->data) {
        root->left = insert(root->left, value);
    }

    // Insert greater value in right subtree
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// Function for Inorder Traversal
void inorder(struct Node* root) {

    if (root != NULL) {

        inorder(root->left);

        printf("%d ", root->data);

        inorder(root->right);
    }
}

// Function to search an element in BST
int search(struct Node* root, int key) {

    // Element not found
    if (root == NULL) {
        return 0;
    }

    // Element found
    if (root->data == key) {
        return 1;
    }

    // Search in left subtree
    if (key < root->data) {
        return search(root->left, key);
    }

    // Search in right subtree
    else {
        return search(root->right, key);
    }
}

int main() {

    struct Node* root = NULL;

    int n, value, key;

    // Input number of nodes
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    // Insert elements into BST
    printf("Enter elements:\n");

    for (int i = 0; i < n; i++) {

        scanf("%d", &value);

        root = insert(root, value);
    }

    // Display BST using Inorder Traversal
    printf("Inorder Traversal: ");
    inorder(root);

    // Search an element
    printf("\nEnter element to search: ");
    scanf("%d", &key);

    if (search(root, key)) {
        printf("Element found in BST");
    }
    else {
        printf("Element not found in BST");
    }

    return 0;
}