//program to count total, leaf and internal nodes of a tree 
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

// Function to count total nodes
int countTotalNodes(struct Node* root) {
    if (root == NULL)
        return 0;
    return 1 + countTotalNodes(root->left) + countTotalNodes(root->right);
}

// Function to count leaf nodes
int countLeafNodes(struct Node* root) {
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

// Function to count internal nodes
int countInternalNodes(struct Node* root) {
    if (root == NULL || (root->left == NULL && root->right == NULL))
        return 0;
    return 1 + countInternalNodes(root->left) + countInternalNodes(root->right);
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

    int total = countTotalNodes(root);
    int leaf = countLeafNodes(root);
    int internal = countInternalNodes(root);

    printf("Total nodes: %d\n", total);
    printf("Leaf nodes: %d\n", leaf);
    printf("Internal nodes: %d\n", internal);

    return 0;
}