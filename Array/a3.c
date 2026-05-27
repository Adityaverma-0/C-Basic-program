#include <stdio.h>
int main (){
    int n,i,l;

    printf("Enter the number :");
    scanf("%d",&n);

    int arr[n];

    for (i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    
    
    }
l=arr[0];
        

for (i=0;i<n;i++)
        {
            if (arr[i]>l)
            {
                l=arr[i];
            }
            
        }
            printf("the largest no.:%d",l);
        }
