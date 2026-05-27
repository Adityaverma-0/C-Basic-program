#include <stdio.h>
void main ()
{
    int i,n,x=0,b=0,c;
    
printf("enter the no. of element store in array:");
scanf("%d",&n);
int a[n];
printf("enter the array:");
scanf("%d",&a[n]);

for(i=0;i<n-1;i++)
{
    scanf("%d",&a[i]);

}
 
for(i=0;i<n-1;i++)
{
   if(a[i]%2==0)
   {
x++;
   }

   else 
   {
    b++;
   }
}
printf("even no.in array is:%d\n",x);
printf("odd no.in array is:%d",b);

}