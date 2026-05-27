#include<stdio.h>
int main()
{
    int a[8]={10 , 30,40,50,20};
    for (int i =0;i<8;i++)

    {
        if (a[i]==20)
        {
            printf("%d",i);
            break;
        }

    }
    return -1;
}