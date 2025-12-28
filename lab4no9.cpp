#include <stdio.h>

int main(void) {
    int score;

    while (1) {
        if (scanf("%d", &score) != 1) return 0;
        if (score == -1) break;

        if (score < 0 || score > 100) {
            printf("error score\n");
            continue;
        }

        if (score >= 80) {
            printf("%d(A)\n", score);
        } else if (score >= 75) {
            printf("%d(B)\n", score);
        } else if (score >= 70) {
            printf("%d(C)\n", score);
        } else if (score >= 50) {
            printf("%d(D)\n", score);
        } else {
            printf("%d(F)\n", score);
        }
    }

    return 0;
}
