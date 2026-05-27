
//factors
#include<stdio.h>
int main()
{
    int i=1,n,u; 
    printf("Enter the the value: ");
    scanf("%d",&n);

    printf("Foctore of %d are :",n);


    while (i<=n)
{
        if (n%i==0){
        printf("%d ",i);
       }
    ++i;
       
    }
    return 0;
}                                                                                                       