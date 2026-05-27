#include <stdio.h>

void pattern_a() {
    int n, i, j;
    printf("Enter number of rows (e.g., 5 for the pattern shown): ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Using default n=5.\n");
        n = 5;
    }

    printf("\n--- Pattern (a) ---\n");

  
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

   
    for (i = n - 1; i >= 1; i--) {
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
}

int main() {
    pattern_a();  
    return 0;
}
