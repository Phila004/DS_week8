//program to check whether a given tree is balanced 
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Define the structure for a binary tree node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to get the height of a tree
int height(struct Node* root) {
    if (root == NULL)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

// Function to check if the tree is balanced
bool isBalanced(struct Node* root) {
    if (root == NULL)
        return true;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    int diff = leftHeight - rightHeight;
    if (diff < -1 || diff > 1)
        return false;

    return isBalanced(root->left) && isBalanced(root->right);
}

// Main function
int main() {
    /*
            10
           /  \
          5    15
         / \
        3   7
    */
    struct Node* root = createNode(10);
    root->left = createNode(5);
    root->right = createNode(15);
    root->left->left = createNode(3);
    root->left->right = createNode(7);

    if (isBalanced(root))
        printf("The binary tree is balanced.\n");
    else
        printf("The binary tree is not balanced.\n");

    // Add imbalance
    root->left->left->left = createNode(1);

    if (isBalanced(root))
        printf("After adding node, the binary tree is balanced.\n");
    else
        printf("After adding node, the binary tree is not balanced.\n");

    return 0;
}