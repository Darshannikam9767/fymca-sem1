#include <stdio.h>
#include <string.h>

struct Node {
    char station[20];
    struct Node *next;
};

struct Node *createNode(char name[]) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    strcpy(n->station, name);
    n->next = NULL;
    return n;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%s -> ", head->station);
        head = head->next;
    }
    printf("End\n");
}

struct Node *reverse(struct Node *head) {
    struct Node *prev = NULL, *curr = head, *nxt = NULL;
    while (curr != NULL) {
        nxt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxt;
    }
    return prev;
}

int main() {
    struct Node *head = createNode("Pune");
    head->next = createNode("Nashik");
    head->next->next = createNode("Shirdi");

    printf("Forward Journey: ");
    display(head);

    head = reverse(head);
    printf("Return Journey:  ");
    display(head);
    return 0;
}