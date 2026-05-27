/*digit count */
#include <stdio.h>
void main(){

    int a,b=0;
    printf("Enter the no.:");
    scanf("%d",&a);


    if (a<0)
    {
        a=-a;
    }
  if (a==0){
    b=1;
  }
    else 
{
    while (a>0)
    {
        a =a/10;
        b++;
    }
}

 printf("Number of digits: %d\n", b);
    
}