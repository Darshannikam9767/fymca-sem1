#include <stdio.h>
#include <string.h>

int main() {
    char students[10][20] = {"Amit", "Neha", "Rohan"};
    int n = 3;

    // Insertion at end
    strcpy(students[n++], "Priya");

    // Deletion at index 1 ("Neha")
    for (int i = 1; i < n - 1; i++) {
        strcpy(students[i], students[i + 1]);
    }
    n--;

    // Traversal
    printf("Student List:\n");
    for (int i = 0; i < n; i++) {
        printf("- %s\n", students[i]);
    }
    return 0;
}