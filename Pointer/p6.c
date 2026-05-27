#include <stdio.h>

void swap(char *p1, char *p2) {
    char x;

    x = *p1;
    *p1 = *p2;
    *p2 = x;
}

int main() {
    char a, b;

    printf("Enter variable a: ");
    scanf(" %c", &a);  

    printf("Enter variable b: ");
    scanf(" %c", &b);

    printf("Before swapping: a = %c, b = %c\n", a, b);

    swap(&a, &b); 

    printf("After swapping:  a = %c, b = %c\n", a, b);

    return 0;
}


