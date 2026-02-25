#include <stdio.h>
#include <stdlib.h>

/* Node structure for the binary tree */
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

/* Create a new node and return pointer to it */
struct Node* newNode(int val) {
    struct Node *node = (struct Node*)malloc(sizeof(struct Node));
    node->data  = val;
    node->left  = NULL;
    node->right = NULL;
    return node;
}

/* Insert into BST - smaller values go left, larger go right */
struct Node* insert(struct Node *root, int val) {
    if (root == NULL)
        return newNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

/* Check if tree is empty */
int empty(struct Node *root) {
    return root == NULL;
}

/* Count total nodes in tree */
int size(struct Node *root) {
    if (root == NULL)
        return 0;
    return 1 + size(root->left) + size(root->right);
}

/*
 * Preorder: root -> left -> right
 * Useful for copying or serializing a tree
 */
void preOrder(struct Node *root) {
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preOrder(root->left);
    preOrder(root->right);
}

/*
 * Inorder: left -> root -> right
 * For a BST this prints elements in sorted order
 */
void inOrder(struct Node *root) {
    if (root == NULL)
        return;

    inOrder(root->left);
    printf("%d ", root->data);
    inOrder(root->right);
}

/*
 * Postorder: left -> right -> root
 * Useful for freeing/deleting a tree
 */
void postOrder(struct Node *root) {
    if (root == NULL)
        return;

    postOrder(root->left);
    postOrder(root->right);
    printf("%d ", root->data);
}

/* Free all nodes in the tree */
void freeTree(struct Node *root) {
    if (root == NULL)
        return;
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main() {
    struct Node *root = NULL;

    int values[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, values[i]);

    printf("Tree is empty: %s\n", empty(root) ? "yes" : "no");
    printf("Number of nodes: %d\n\n", size(root));

    printf("Preorder  (root, left, right): ");
    preOrder(root);
    printf("\n");

    printf("Inorder   (left, root, right): ");
    inOrder(root);
    printf("\n");

    printf("Postorder (left, right, root): ");
    postOrder(root);
    printf("\n");

    freeTree(root);
    return 0;
}