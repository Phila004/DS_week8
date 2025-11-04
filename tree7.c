//program to search for an element in a bianary tree
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a binary tree node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to search for an element in the binary tree
int search(struct Node* root, int key) {
    if (root == NULL)
        return 0; // Not found

    if (root->data == key)
        return 1; // Found

    // Search in left and right subtrees
    return search(root->left, key) || search(root->right, key);
}

// Main function
int main() {
    /*
            10
           /  \
          5    15
         / \     \
        3   7     20
    */
    struct Node* root = createNode(10);
    root->left = createNode(5);
    root->right = createNode(15);
    root->left->left = createNode(3);
    root->left->right = createNode(7);
    root->right->right = createNode(20);

    int key;
    printf("Enter element to search: ");
    scanf("%d", &key);

    if (search(root, key))
        printf("Element %d found in the binary tree.\n", key);
    else
        printf("Element %d not found in the binary tree.\n", key);

    return 0;
}