#include <stdio.h>
int  main()
{
    int a,b;
    printf("Entr the no. a=");
    scanf("%d",&a);
     printf("Entr the no. b=");
    scanf("%d",&b);




int *p1,*p2,sum;
p1=&a;
p2=&b;

sum = *p1+ *p2;

printf("sum of two no. using pointer %d",sum);
return 0;
}