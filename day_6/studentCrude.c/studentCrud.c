#include <stdio.h>
#include <string.h>

struct Student 
{
    int roll;
    char name[20];
    char branch[5];
    float marks;
};

void addStudent();
void displayStudent();
void updateStudent();
void deleteStudent();

int main() 
{
    int choice;

    while(1) 
    {
        printf("\n===== STUDENT CRUD SYSTEM =====\n");
        printf("1. Add student\n");
        printf("2. Display student\n");
        printf("3. Update student\n");
        printf("4. Delete student\n");
        printf("5. Exit\n");
        printf("Enter choice: \n");
        scanf("%d", &choice);

        switch(choice) 
        {
            case 1: 
                addStudent(); 
                break;
            case 2: 
                displayStudent(); 
                break;
            case 3: 
                updateStudent(); 
                break;
            case 4: 
                deleteStudent(); 
                break;
            case 5:
                return 0;
            default: 
                printf("Invalid choice!\n");
        }
    }
}

void addStudent() 
{
    FILE *fp = fopen("students.dat", "ab");
    struct Student s;

    printf("Enter Roll : ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Branch: ");
    scanf("%s", s.branch);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(s), 1, fp);

    fclose(fp);
    printf("Student added successfully!\n");
}

void displayStudent() 
{
    FILE *fp = fopen("students.dat", "rb");
    struct Student s;

    if (!fp)
    {
        printf("No data found!\n");
        return;
    }

    printf("\n===== STUDENT RECORDS =====\n");
    while (fread(&s, sizeof(s), 1, fp)) 
    {
        printf("Roll No: %d\n", s.roll);
        printf("Name: %s\n", s.name);
        printf("Branch: %s\n", s.branch);
        printf("Marks: %.2f\n", s.marks);
        printf("-----------------------------\n");
    }

    fclose(fp);
}

void updateStudent()
{
    FILE *fp = fopen("students.dat", "rb");
    FILE *temp = fopen("temp.dat", "wb");
    struct Student s;
    int rno, found = 0;

    if (fp == NULL) {
        printf("No data to update!\n");
        return;
    }

    printf("Enter roll no to update: ");
    scanf("%d", &rno);

    while (fread(&s, sizeof(s), 1, fp)) {
        if (s.roll == rno) 
        {
            found = 1;
            printf("Enter new name: ");
            scanf("%s", s.name);

            printf("Enter new branch: ");
            scanf("%s", s.branch);

            printf("Enter new marks: ");
            scanf("%f", &s.marks);
        }

        fwrite(&s, sizeof(s), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("students.dat");
    rename("temp.dat", "students.dat");

    if (found)
        printf("Record updated!\n");
    else
        printf("Record not found!\n");
}

void deleteStudent() {
    FILE *fp = fopen("student.dat", "rb");
    FILE *temp = fopen("temp.dat", "wb");
    struct Student s;
    int roll_no1, found = 0;

    if (fp == NULL) 
    {
        printf("No data to delete!\n");
        return;
    }

    printf("Enter roll no to delete: ");
    scanf("%d", &roll_no1);

    while (fread(&s, sizeof(s), 1, fp)) {
        if (s.roll == roll_no1) {
            found = 1;
            continue;  // skip writing this student -> delete
        }
        fwrite(&s, sizeof(s), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("student.dat");
    rename("temp.dat", "student.dat");

    if (found)
        printf("Record deleted!\n");
    else
        printf("Record not found!\n");
}
