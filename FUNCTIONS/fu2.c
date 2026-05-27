#include<stdio.h>
int incrementCounter();


void main()
{
    printf("Counter = %d \n", incrementCounter());
    printf("Counter = %d \n ", incrementCounter());
}


int incrementCounter()
{
    static int count =0;
    count++;
    return count ;
}