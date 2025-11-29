#include<stdio.h>
int main(){
    FILE *fptr;
    fptr =fopen("test.txt","r");
     
        if(fptr !=NULL)
        {
           printf("File opening is successful");
        }

    else{
        printf("File opening is unsuccessful");
    }
    return 0;
}
