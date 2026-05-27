#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], str1[100];
    int a;

    printf("Enter choice:\n");
    printf("1. Find length of string\n");
    printf("2. Concatenate two strings\n");
    printf("3. Copy one str to str1 strings\n");
    printf("4. Compare two strings\n");
    scanf("%d", &a);
    getchar();   

    switch (a)
    {
        case 1:
            printf("Enter the string: ");
            fgets(str, sizeof(str), stdin);

            printf("Length of string = %zu\n", strlen(str) - 1);
            break;

        case 2:
            printf("Enter the first string: ");
            fgets(str, sizeof(str), stdin);

            printf("Enter the second string: ");
            fgets(str1, sizeof(str1), stdin);

            strcat(str, str1);
            printf("After concatenation: %s", str);
            break;

        case 3:
              printf("Enter the first string =  ");
              fgets(str,sizeof(str),stdin);
              strcpy(str1,str);

              printf("After copy str1=%s",str1);
              break;
        case 4:
             printf("Enter the first string =  ");
              fgets(str,sizeof(str),stdin);
               printf("Enter the second string: ");
            fgets(str1, sizeof(str1), stdin);

              printf("After Compare = %d", strcmp(str , str1));
break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
