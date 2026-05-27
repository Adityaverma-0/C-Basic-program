/*game of divisior*/
#include<stdio.h>
int main()
{
int x;
printf("enter the no.=");
scanf("%d",&x);


 if(x%3==0 && x%5==0)
{
 printf("Sachin,Virat");
}

else if (x%3==0)
{
    printf("Sachin");
}

else if(x%5==0)
{
    printf("Virat");
}
else if(x%3==0 && x%5==0)
{
 printf("Sachin,Virat");
}
else 
{
    printf("%d",x);
}
return 0;
}
