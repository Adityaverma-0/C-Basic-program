#include<stdio.h> 
int main()
{
    int Q,P,A,B,C;
    printf("enter the quantity : ");
    scanf("%d",&Q);
    printf("enter the Price: ");
    scanf("%d", &P);
     
    if(Q>=1000)
    {
        A = Q*P;
        B = A*10/100;
        C= A-B;

                
        printf("the total amount after disount is: %d ",C);
    }
    else
    {
        A = Q*P;
        printf("The total amout is:  %d",A );
    }

return 0;


}