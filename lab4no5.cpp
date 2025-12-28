#include <stdio.h>

int main(void) {
    char ch;
    int n;

    if (scanf(" %c %d", &ch, &n) != 2) return 0;

    for (int i = 0; i < n; i++) {
        putchar(ch);
    }

    return 0;
}
