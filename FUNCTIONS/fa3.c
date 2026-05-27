/*area of circle using funtion */
#include <stdio.h>
int area(float);
int main()
{
    float a,ar;
    printf("enter the no.:");
    scanf("%f",&a);
    ar= area(a);
    printf("area of circlke is:%f", ar);
    return 0; 
}
int  area(float a)
{

float b;

b=3.14*a*a;
return b;

}