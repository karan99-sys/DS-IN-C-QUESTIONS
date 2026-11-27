//binary tree by linked list 
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
// Function to create a binary tree recursively
struct Node* createTree() {
    int val;
    printf("Enter data (-1 for no node): ");
    scanf("%d", &val);

    if (val == -1) {
        return NULL;
    }

    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = val;

    printf("Enter left child of %d:\n", val);
    newNode->left = createTree();

    printf("Enter right child of %d:\n", val);
    newNode->right = createTree();

    return newNode;
}
int search(struct Node *root, int val, int level) {
    if (root == NULL) {
        if (level == 0) {
            printf("not found\n");
        }
        return 0;
    }

    if (root->data == val) {
        printf("found at %p (value: %d)\n", (void*)root, root->data);
        return 1;
    }

    int found = search(root->left, val, level + 1) || search(root->right, val, level + 1);

    if (!found && level == 0) {
        printf("not found\n");
    }

    return found;
}
// Inorder Traversal: Left -> Root -> Right
void inorder(struct Node *root) {
    if (root == NULL) 
    {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// Preorder Traversal: Root -> Left -> Right
void preorder(struct Node *root) {
    if (root == NULL) 
    {
        return;
    
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

// Postorder Traversal: Left -> Right -> Root
void postorder(struct Node *root) {
    if (root == NULL) 
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

// Count total number of nodes
int countNodes(struct Node *root) {
    if (root == NULL) 
    {
        return 0;
    }
    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Calculate height of the tree (in terms of edges; returns -1 for empty tree)
int FindHeight(struct Node *root)
{
    if(root == NULL)
        return -1;

    int leftHeight = FindHeight(root->left);
    int rightHeight = FindHeight(root->right);

    if(leftHeight > rightHeight)
        return leftHeight + 1;
    else
        return rightHeight + 1;
}

int main() {
    struct Node *root = NULL;
    int k;
    printf("--- Build Binary Tree ---\n");
    root = createTree();

    printf("\nInorder Traversal:   ");
    inorder(root);

    printf("\nPreorder Traversal:  ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    printf("\n\nTotal Nodes: %d", countNodes(root));
    printf("\nTree Height: %d\n", FindHeight(root));
    printf("enter the value to search");
    scanf("%d",&k);
    search(root, k, 0);
   
    return 0;
}
