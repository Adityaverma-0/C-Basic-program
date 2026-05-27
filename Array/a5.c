#include <stdio.h>
void main()
{
    int n,a[n],i;
    int b[n];
printf("enter the no. of element store in array:");
scanf("%d",&n);
    printf("enter the element in array a:");
    
    
    for (i=0;i<=n-1;i++)
    {
        scanf("%d",&a[i]);

    }

    for (i=0;i<=n-1;i++)
    {
        b[i]=a[i];
    }

     printf("copied arrary b=");
    for (i=0;i<=n-1;i++)
    {
        printf("%d , ",b[i]);
    }
}