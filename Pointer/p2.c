#include <stdio.h>

  void  swap(int *a, int *b)
    {
int x;


x=*a;
*a=*b;
*b=x;

}

    int main ()
    {
        int a,b;
        printf("Entr the element  in a:");
        scanf("%d", &a);
printf("Entr the element in b :");
        scanf("%d",&b);


        printf("element before swaping a=%d,b=%d\n", a,b);
        swap (&a, &b);

        printf("element after swaping a=%d,b=%d",a,b);

        return 0;
    }