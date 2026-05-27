#include<stdio.h>
int main()
{
int n ;

int i,j;
for(i=1;i<=4;i++)
{
for(j=1;j<=i;++j)
{
printf("%c",79+j);
}
printf("\n");
}
return 0;
}