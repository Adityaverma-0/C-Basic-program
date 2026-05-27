#include <stdio.h>
void main()
{
    int *p1,*p2;
    int a,b;

    printf("Enter the vale of a");
    scanf("%d",&a);
    printf("Enter the vale of b");
    scanf("%d",&b);

    p1=&a;
    p2=&b;
printf("no.before swap a=%d , b=%d\n\n",a,b);
    int  x;
    x=*p1;
    *p1=*p2;
    *p2=x;

    printf("no. after swap a=%d,b=%d",*p1,*p2);


}