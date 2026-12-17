#include <stdio.h>
#include <string.h>

struct Node {
    int roll;
    char name[20];
    struct Node *left, *right;
};

struct Node *insert(struct Node *root, int roll, char name[]) {
    if (root == NULL) {
        struct Node *n = (struct Node *)malloc(sizeof(struct Node));
        n->roll = roll;
        strcpy(n->name, name);
        n->left = n->right = NULL;
        return n;
    }
    if (roll < root->roll) root->left = insert(root->left, roll, name);
    else root->right = insert(root->right, roll, name);
    return root;
}

struct Node *search(struct Node *root, int roll) {
    if (root == NULL || root->roll == roll) return root;
    if (roll < root->roll) return search(root->left, roll);
    return search(root->right, roll);
}

int main() {
    struct Node *root = NULL;
    root = insert(root, 102, "Amit");
    root = insert(root, 101, "Neha");
    root = insert(root, 105, "Rohan");

    struct Node *res = search(root, 105);
    if (res) printf("Found: %s\n", res->name);
    else printf("Not Found\n");
    return 0;
}