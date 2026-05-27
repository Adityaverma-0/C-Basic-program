#include <stdio.h>
int main ()
{

    float x,a,b,c,d;
     printf("Enter the unit:");
     scanf("%f",&x);

     a=50*0.50;
     b=(x-50)*0.75;
     c=(x-150)*1.20;
     d=(x-250)*1.50;
    

     if (x<=50)
     {
        printf("Total amount of bill is :%f",a);

     }

     else 
     if (x>50&&x<=150)
     {
         printf("Total amount of bill is :%f",a+b);
     }
     else 
     if (x>150&&x<=250)
     {
        printf("Total amount of bill is :%f",a+b+c);
     }
     else 
     if (x<250)
     {
        printf("Total amount of bill is :%f",a+b+c+d);
     }
     
     return 0;
}