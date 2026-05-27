#include<stdio.h>
int  simple(float,float ,float );
int main()
{
    float P,R,T,Sim;
    printf("Enter the AMOUNT:");
scanf("%f",&P);
printf("Enter the RATE:");
scanf("%f",&R);
printf("Enter the TIME:");
scanf("%f",&T);


Sim= simple(P, R, T);
printf("interst is:%f",Sim);
return 0;
}
int simple(float P,float  R , float T)
{
    float c;
c= P*R*T/100;
return c;

}