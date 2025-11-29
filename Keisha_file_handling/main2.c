#include<stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("New_file.txt","w");
    fputs("C prograaming is fun\n",fptr);
    fputs("C prograaming is nice\n",fptr);    
    fclose(fptr);
    return 0;
}

