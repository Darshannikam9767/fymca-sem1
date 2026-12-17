#include <stdio.h>
#include <string.h>

int isBalanced(char expr[]) {
    char stack[50];
    int top = -1;

    for (int i = 0; expr[i] != '\0'; i++) {
        char ch = expr[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (top == -1) return 0;
            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) {
                return 0;
            }
        }
    }
    return top == -1;
}

int main() {
    char expr[] = "(a + b) * [c - {d / e}]";
    printf("Expression is %s\n", isBalanced(expr) ? "Balanced" : "Not Balanced");
    return 0;
}