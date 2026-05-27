#include<stdio.h>
int main(){
 int x,n;
 printf("enyter value :");
 scanf("%d",&n);
 x=2;
while (x<=n)
{
     printf("%d\n",x);
    x=x+2;
}
return 0;
}