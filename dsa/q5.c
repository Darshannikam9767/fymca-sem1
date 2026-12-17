#include <stdio.h>
#include <string.h>

char undoStack[10][50], redoStack[10][50];
int topUndo = -1, topRedo = -1;
char text[50] = "";

void writeText(char newText[]) {
    strcpy(undoStack[++topUndo], text);
    strcat(text, newText);
    topRedo = -1; // Clear redo history
}

void undo() {
    if (topUndo >= 0) {
        strcpy(redoStack[++topRedo], text);
        strcpy(text, undoStack[topUndo--]);
    }
}

void redo() {
    if (topRedo >= 0) {
        strcpy(undoStack[++topUndo], text);
        strcpy(text, redoStack[topRedo--]);
    }
}

int main() {
    writeText("Hello ");
    writeText("World!");
    printf("Current:    %s\n", text);

    undo();
    printf("After Undo: %s\n", text);

    redo();
    printf("After Redo: %s\n", text);
    return 0;
}