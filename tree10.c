//program to mirror a binary tree 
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

// Inorder traversal: Left → Root → Right
void inorderTraversal(struct Node* root) {
    if (root != NULL) {
        inorderTraversal(root->left);
        printf("%d ", root->data);
        inorderTraversal(root->right);
    }
}

// Function to mirror the binary tree
void mirrorTree(struct Node* root) {
    if (root == NULL)
        return;

    // Swap left and right children
    struct Node* temp = root->left;
    root->left = root->right;
    root->right = temp;

    // Recursively mirror left and right subtrees
    mirrorTree(root->left);
    mirrorTree(root->right);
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

    printf("Inorder traversal before mirroring:\n");
    inorderTraversal(root);
    printf("\n");

    mirrorTree(root);

    printf("Inorder traversal after mirroring:\n");
    inorderTraversal(root);
    printf("\n");

    return 0;
}