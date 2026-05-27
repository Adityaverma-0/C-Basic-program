/*Salary calculater*/
#include<stdio.h>
int main(){
    int P;
    printf("Present day=");
    scanf("%d",&P);
    int A;
    A=185-P;
    printf("Absent day= %d\n", A);

  int a,b;
  b =  150*A;
  printf("payback by X= %d\n",b);
  a = (350*P)-b;
  printf("SALARY of X = %d\n",a);

return 0;

}