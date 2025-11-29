//swaping two numbers using pointers (call by reference)
#include<stdio.h>
void swap(int *x, int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
int main(){
    int a=5,b=10;
    swap(&a,&b);//swap of x=a and y=b
    printf("a=%d,b=%d",a,b);
    return 0;
}