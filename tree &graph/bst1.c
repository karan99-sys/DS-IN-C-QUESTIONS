//bst
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// 1. INSERT (Create / Add nodes maintaining BST order)
struct Node* insertNode(struct Node* root, int val) {
    if (root == NULL) {
        struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
        temp->data = val;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (val < root->data) {
        root->left = insertNode(root->left, val);
    } else if (val > root->data) {
        root->right = insertNode(root->right, val);
    } else {
        printf("Duplicate value %d ignored.\n", val);
    }
    return root;
}

// 2. SIZE: Total number of nodes
int count(struct Node *root)
{
    if(root==NULL)
    {
        return 0;
    }
    return 1 + count(root->left) + count(root->right);
}

// 3. HEIGHT: Number of edges on longest path (-1 for empty, 0 for single node)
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
// 4. DELETE: Removes a key while preserving BST ordering

// 5. DISPLAY: Inorder gives sorted output
void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node* root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main() {
    struct Node* root = NULL;
    int choice, n, val, key;

    while (1) {
        printf("\n--- BST Menu ---\n");
        printf("1. Create / Insert Nodes\n");
        printf("2. Size of BST\n");
        printf("3. Height of BST\n");
        printf("4. Delete a Node\n");
        printf("5. Display BST\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("How many nodes to insert? ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Enter value %d: ", i + 1);
                    scanf("%d", &val);
                    root = insertNode(root, val);
                }
                break;
            case 2:
                printf("Size: %d\n", count(root));
                break;
            case 3:
                printf("Height: %d\n", FindHeight(root));
                break;
            case 5:
                if (root == NULL) {
                    printf("BST is empty.\n");
                } else {
                    printf("Inorder (Sorted): ");
                    inorder(root);
                    printf("\nPreorder:         ");
                    preorder(root);
                    printf("\nPostorder:        ");
                    postorder(root);
                    printf("\n");
                }
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}