/*eligibility check*/
#include <stdio.h>

int main() {
    int x;
printf("Enter your age =");
scanf("%d", &x);
if (x>=18)
{
    printf("Your are eligibal for vote");
}

else
{
    printf("you are not eligibal for vote");
}

    return 0;
}
