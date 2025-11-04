//tree traversal postorder 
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

// Function to perform postorder traversal
void postorderTraversal(struct Node* root) {
    if (root != NULL) {
        postorderTraversal(root->left);     // Visit left subtree
        postorderTraversal(root->right);    // Visit right subtree
        printf("%d ", root->data);          // Visit root
    }
}

// Main function
int main() {
    // Manually create a sample binary tree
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

    // Perform postorder traversal
    printf("Postorder traversal of the binary tree:\n");
    postorderTraversal(root);
    printf("\n");

    return 0;
}