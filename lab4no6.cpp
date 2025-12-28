#include <stdio.h>

int main(void) {
    char ch;
    int n;

    if (scanf(" %c %d", &ch, &n) != 2) return 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            putchar(ch);
        }
        putchar('\n');
    }

    return 0;
}
