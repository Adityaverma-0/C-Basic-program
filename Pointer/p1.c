#include <stdio.h>
void main()
{
    int a[5]={2,3,4,5,6};

int *p;
p=&a[5];

printf("%d",&p);
}