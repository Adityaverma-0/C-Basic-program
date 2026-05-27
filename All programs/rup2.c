#include<stdio.h>
int main()
{
    int x;
      printf("Enter amount :");
      scanf("%d",&x);

 int n500,n200,n100,n50,n20,n10,n5,n2;
 if (x>=500)
{n500 = x/ 500;
x = x% 500;
}

else 
{
    n500=0;
}
if (x>=200)
{
n200 = x/ 200;
x = x%200;
}
else   {
    n200=0;
}
if (x>=100)
{
    n100 = x / 100;
x = x % 100;
}
else   {
    n100=0;
}
if (x>=50)
{
n50 = x/50 ;
x= x %50;
}
 {
    n50=0;
}
if (x>=20)
{n20 = x / 20;
x = x % 20 ;
}
else 
{
    n20=0;
}
if (x>=10)
{n10 = x/ 10;
x = x%10;
}
else  
{
    n10 = 0;
}

if (x>=5)
{n5= x/5;
x= x%5;
}

else 
{
    n5=0;
}
if (x>=2)
{n2 = x/2;
x = x%2;
}
else  {
    n2=0;
}


printf("\n%d ",n500);
printf("\n200 :%d",n200);
printf("\n100 :%d",n100);
printf("\n50 :%d",n50);
printf("\n20 :%d",n20);
printf("\n10 :%d",n10);
printf("\n5 :%d",n5);
printf("\n2 :%d",n2);


if (x>0){
printf("\nRemember rup. is 1 : %d", x);
}
return 0 ;

}