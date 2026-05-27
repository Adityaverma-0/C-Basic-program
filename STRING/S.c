#include<stdio.h>
void main()
{
char name[10];
printf("Enter name:");
gets(name); //read string including white spaces
printf("Name=%s",name);
}