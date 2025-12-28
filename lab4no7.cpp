#include <stdio.h>

int main(void) {
    char ch;
    int col, row;

    if (scanf(" %c %d %d", &ch, &col, &row) != 3) return 0;

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            putchar(ch);
        }
        putchar('\n');
    }

    return 0;
}
