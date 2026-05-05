#include <stdio.h>

int main() {
    char name[100];
    printf("Enter your name: ");
    // Note: In some environments, stdout might not flush immediately.
    // Explicitly flushing can help in interactive scripts.
    fflush(stdout);

    // Using scanf for a simple input test.
    if (scanf("%99s", name) == 1) {
        printf("Hello, %s!\n", name);
    } else {
        printf("Error reading name.\n");
    }

    return 0;
}
