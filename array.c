#include <stdio.h>

#define MAXWORD 20

int main() {
    int c, i, j;
    int word_length = 0;
    int word_length_count[MAXWORD];

    // initialize array
    for (i = 0; i < MAXWORD; i++) {
        word_length_count[i] = 0;
    }

    // read input
    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (word_length > 0 && word_length < MAXWORD) {
                word_length_count[word_length]++;
            }
            word_length = 0;
        } else {
            word_length++;
        }
    }

    // -----------------------------
    // HORIZONTAL HISTOGRAM
    // -----------------------------
    printf("\nHorizontal Histogram:\n");

    for (i = 1; i < MAXWORD; i++) {
        printf("%2d: ", i);
        for (j = 0; j < word_length_count[i]; j++) {
            printf("*");
        }
        printf("\n");
    }

    // -----------------------------
    // FIND MAX HEIGHT (for vertical)
    // -----------------------------
    int max = 0;
    for (i = 1; i < MAXWORD; i++) {
        if (word_length_count[i] > max) {
            max = word_length_count[i];
        }
    }

    // -----------------------------
    // VERTICAL HISTOGRAM
    // -----------------------------
    printf("\nVertical Histogram:\n");

    for (i = max; i > 0; i--) {
        for (j = 1; j < MAXWORD; j++) {
            if (word_length_count[j] >= i) {
                printf(" * ");
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }

    // axis line
    for (i = 1; i < MAXWORD; i++) {
        printf("---");
    }
    printf("\n");

    // labels
    for (i = 1; i < MAXWORD; i++) {
        printf("%2d ", i);
    }
    printf("\n");

    return 0;
}