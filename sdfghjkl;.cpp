#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    // Determine if the seat is in the Lower or Upper deck
    if (N >= 1 && N <= 15) {
        // Lower Deck
        if (N == 11 || N == 15) {
            printf("Lower Single\n");
        } else {
            printf("Lower Double\n");
        }
    } else if (N >= 16 && N <= 30) {
        // Upper Deck
        if (N == 25 || N == 29) {
            printf("Upper Single\n");
        } else {
            printf("Upper Double\n");
        }
    }

    return 0;
}

