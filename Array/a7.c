#include <stdio.h>
void main()
{
    int i,j,r,c;
    printf("Enter the row:");
    scanf("%d",&r);
     printf("Enter the column:");
    scanf("%d",&c);

    int a[r][c],b[r][c], sum[r][c];
    


     printf("\nEnter elements of matrix a:\n");
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);

        }
        

}

 printf("\nEnter elements of matrix b:\n");

for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            scanf("%d",&b[i][j]);

        }
       

}


 

for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
           sum[i][j]=a[i][j]+b[i][j];
           
        }
        

}

 printf("\nSum of two matrix is :\n");
for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
          printf("%dA\t",sum[i][j]);
           
        }
        printf("\n");
    }   

}