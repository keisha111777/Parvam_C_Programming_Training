//poiters with arrays
#include<stdio.h>
int main(){
    int arr[3]={10,20,30};
    int *p = arr;

    printf("p=%d\n",*p);
    printf("p=%d\n",*(p+1)); 
    printf("p=%d\n",*(p+2)); 

    return 0;
}
