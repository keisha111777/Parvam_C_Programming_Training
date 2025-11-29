//Assignment 1 - Print Address and value using Pointer
#include<stdio.h>
int main()
{ 
int marks=90;
int *p=&marks;
  
printf("%d\n",marks);
printf("%d\n",&marks);
return 0;
}
