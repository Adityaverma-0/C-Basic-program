//factorial
#include<stdio.h>
int main(){
    int i=1,n;
   int u=1;
    printf("factorial of :");
    scanf("%d",&n);
   
    
    
if (n<0)
{
    printf("negative no. not exist");
}
else {
    while (i<=n)
    {
         
           u *=i;
            i++;
    
    }
   printf("factorial of %d are :%d",n,u);
}
    return 0;

}