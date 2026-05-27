#include <stdio.h>
int main()
{
    int n,i;
    printf("Enter the number :");
    scanf("%d",&n);

    int arr[n];

    for (i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("sum of second and second last.:%d",arr[1]+arr[n-2]);
}