#include<stdio.h>
int main()
{
    int n;

    // Input the number of rows
    scanf("%d", &n);

    // Ensure input is within the constraints
    if (n >= 1 && n <= 25) {
        // Loop for each row
        for (int i = n; i >= 1; i--) {
            // Print '*' i times
            for (int j = 1; j <= i; j++) {
                printf("*");
                if (j < i) {
                    printf(" "); // Print space between stars
                }
            }
            printf("\n"); // Move to the next line after printing a row
        }
    }

    return 0;
}

