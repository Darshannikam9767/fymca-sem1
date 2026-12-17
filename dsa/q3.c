#include <stdio.h>
#include <string.h>

struct Node {
    int roll;
    char name[20];
    struct Node *next;
};

struct Node *head = NULL;

void insert(int roll, char name[]) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->roll = roll;
    strcpy(n->name, name);
    n->next = head;
    head = n;
}

void deleteRecord(int roll) {
    struct Node *curr = head, *prev = NULL;
    while (curr != NULL && curr->roll != roll) {
        prev = curr;
        curr = curr->next;
    }
    if (curr == NULL) return;
    if (prev == NULL) head = curr->next;
    else prev->next = curr->next;
    free(curr);
}

void display() {
    struct Node *curr = head;
    while (curr != NULL) {
        printf("Roll: %d, Name: %s\n", curr->roll, curr->name);
        curr = curr->next;
    }
}

int main() {
    insert(1, "Amit");
    insert(2, "Neha");
    insert(3, "Rohan");
    deleteRecord(2);
    display();
    return 0;
}