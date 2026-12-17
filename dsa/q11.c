#include <stdio.h>
#include <string.h>

#define SIZE 10

struct Book {
    int isbn;
    char title[30];
};

struct Book table[SIZE];

void addBook(int isbn, char title[]) {
    int index = isbn % SIZE;
    while (table[index].isbn != 0) {
        index = (index + 1) % SIZE;
    }
    table[index].isbn = isbn;
    strcpy(table[index].title, title);
}

void searchBook(int isbn) {
    int index = isbn % SIZE;
    for (int i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;
        if (table[pos].isbn == isbn) {
            printf("Found: %s\n", table[pos].title);
            return;
        }
    }
    printf("Book not found.\n");
}

int main() {
    addBook(1001, "C Programming");
    addBook(1011, "Data Structures");
    addBook(1005, "AI Fundamentals");

    searchBook(1011);
    return 0;
} 