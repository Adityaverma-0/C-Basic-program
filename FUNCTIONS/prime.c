#include <Stdio.h>
int prime(int , int );
int main()
{
    int n,i=2,c,a=0;
    printf("Enter the no.:");
    scanf("%d",&i);
    c=prime( i,n);

    if (a == 0)
        printf("%d is a prime number.\n", i);
    else
        printf("%d is not a prime number.\n", i);
    

return 0;
}    

int prime(int i, int n)
{
    int a=0;
while (i<=n/2){

        if (n%i==0){
            a=1;

        }
        i++;
    }

    
return a;

}
