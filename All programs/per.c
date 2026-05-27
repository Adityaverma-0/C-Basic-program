/*Result*/
#include <stdio.h>

int main() {
    int P;
printf("Physics =");
scanf("%d", &P);
int E;
printf("English =");
scanf("%d", &E);
int H;
printf("hindi =");
scanf("%d", &H);
int C;
printf("chemistry =");
scanf("%d", &C);
int M;
printf("Maths =");
scanf("%d", &M);

int o;
o = (P+H+E+C+M)*100/500;
printf("Percentage=%d\n",o);


if (o>=60)
{
    printf("\nIst div.");
}

else if (o>=45&&o<60)
{
    printf("\nIInd div.");
}
else if (o<45&&o>=35)
{
    printf("\nIIInd div.");
}

else
{
    printf("fail");
}

    return 0;
}
