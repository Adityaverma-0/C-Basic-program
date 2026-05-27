#include<stdio.h>
int power(int ,int );
void main(){
    int a,b,c;
    printf("enter the no. :");
    scanf ("%d",&a);
     printf("enter the power :");
     scanf("%d",&b);
     c=  power(a,b);
    printf("%d power %d = %d", a,b,c);
}
int power(int n, int p)
{
    int r =1;
    while (p>=1)
{
    r=r*n;
    p--;
}
return r;
}
