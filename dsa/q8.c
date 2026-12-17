#include <stdio.h>
#include <string.h>

struct Emp {
    char role[20];
    struct Emp *left, *right;
};

struct Emp *createEmp(char role[]) {
    struct Emp *e = (struct Emp *)malloc(sizeof(struct Emp));
    strcpy(e->role, role);
    e->left = e->right = NULL;
    return e;
}

void preorder(struct Emp *n) {
    if (!n) return;
    printf("%s | ", n->role);
    preorder(n->left);
    preorder(n->right);
}

void inorder(struct Emp *n) {
    if (!n) return;
    inorder(n->left);
    printf("%s | ", n->role);
    inorder(n->right);
}

void postorder(struct Emp *n) {
    if (!n) return;
    postorder(n->left);
    postorder(n->right);
    printf("%s | ", n->role);
}

int main() {
    struct Emp *ceo = createEmp("CEO");
    ceo->left = createEmp("CTO");
    ceo->right = createEmp("CFO");
    ceo->left->left = createEmp("Dev Lead");

    printf("Preorder:  "); preorder(ceo); printf("\n");
    printf("Inorder:   "); inorder(ceo);  printf("\n");
    printf("Postorder: "); postorder(ceo); printf("\n");
    return 0;
}