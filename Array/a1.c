#include <stdio.h>
int  main ()
{
    int n,i,sum = 0;
    printf("Enter the number :");
    scanf("%d",&n);


    int arr[n];
printf("enter %d element \n", n);

    for (i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("sum of array =%d\n",sum);

}