//structure of single student
#include<stdio.h>

struct student
{
    char name[20];
    int age;
    float marks;
};
int main(){
    struct student s;
    printf("Enter the name:");
    scanf("%s",s.name);
    printf("Enter the age:");
    scanf("%d",&s.age);
    printf("Enter the marks:");
    scanf("%f",&s.marks);

    printf("\nstudent Details:\n");
    printf("Name=%s\n",s.name);
    printf("age=%d\n",s.age);
    printf("Marks=%f\n",s.marks);
    return 0;
}