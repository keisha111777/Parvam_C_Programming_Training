#include<stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("new_file_3.txt","w");
    fputs("C programming I need to learn\n",fptr);
    fputs("C programming is awesome\n",fptr);
    fclose(fptr);
    return 0;
}