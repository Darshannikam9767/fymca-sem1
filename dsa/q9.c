#include <stdio.h>
#include <string.h>

int main() {
    char registered[][20] = {"Amit", "Neha", "Rohan", "Priya", "Kiran"};
    int n = 5;
    char target[] = "Priya";
    int found = -1;

    for (int i = 0; i < n; i++) {
        if (strcmp(registered[i], target) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1) printf("%s is registered (Index %d).\n", target, found);
    else printf("%s is not registered.\n", target);
    return 0;
}