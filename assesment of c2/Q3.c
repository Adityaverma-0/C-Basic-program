#include <stdio.h>
int main ()
{
    int x,i=0;
    printf("Enter the no.:");
    scanf("%d",&x);

    if (x<0)
    {
        x=-x;
    }
    if (x==0)
    {
        i=1;
    }
    else 
    {
       while(x>0)
       {
        x=x/10;
        i++;
       }
    }
    printf("there is %d digit no.",i);
}