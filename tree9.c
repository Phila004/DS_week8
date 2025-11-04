//program to find the minimum and maximum element in a BST 
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a BST node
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

// Insert a node into BST
struct Node* insert(struct Node* root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Find minimum value in BST
int findMin(struct Node* root) {
    if (root == NULL) {
        printf("Tree is empty.\n");
        return -1;
    }

    while (root->left != NULL)
        root = root->left;

    return root->data;
}

// Find maximum value in BST
int findMax(struct Node* root) {
    if (root == NULL) {
        printf("Tree is empty.\n");
        return -1;
    }

    while (root->right != NULL)
        root = root->right;

    return root->data;
}

// Main function
int main() {
    struct Node* root = NULL;

    // Insert nodes into BST
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    // Find and display min and max
    printf("Minimum element in BST: %d\n", findMin(root));
    printf("Maximum element in BST: %d\n", findMax(root));

    return 0;
}