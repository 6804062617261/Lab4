#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        int score;
        if (scanf("%d", &score) != 1) return 0;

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
