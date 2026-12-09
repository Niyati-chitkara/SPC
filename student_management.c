#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[50];
    int age;
    char course[50];
};

struct Student s[100];
int count = 0;

void addStudent()
{
    if (count >= 100)
    {
        printf("\nRecord limit reached!\n");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s[count].roll);

    for (int i = 0; i < count; i++)
    {
        if (s[i].roll == s[count].roll)
        {
            printf("Roll number already exists!\n");
            return;
        }
    }

    printf("Enter Name: ");
    scanf(" %49[^\n]", s[count].name);

    printf("Enter Age: ");
    scanf("%d", &s[count].age);

    printf("Enter Course: ");
    scanf(" %49[^\n]", s[count].course);

    count++;

    printf("\nStudent added successfully!\n");
}

void displayStudents()
{
    if (count == 0)
    {
        printf("\nNo student records found!\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    for (int i = 0; i < count; i++)
    {
        printf("\nRoll Number: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nAge: %d", s[i].age);
        printf("\nCourse: %s\n", s[i].course);
    }
}

void searchStudent()
{
    int roll, found = 0;

    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (s[i].roll == roll)
        {
            printf("\nStudent Found!");
            printf("\nName: %s", s[i].name);
            printf("\nAge: %d", s[i].age);
            printf("\nCourse: %s\n", s[i].course);

            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("\nStudent not found!\n");
}

void updateStudent()
{
    int roll, found = 0;

    printf("\nEnter Roll Number to Update: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (s[i].roll == roll)
        {
            printf("\nEnter New Name: ");
            scanf(" %49[^\n]", s[i].name);

            printf("Enter New Age: ");
            scanf("%d", &s[i].age);

            printf("Enter New Course: ");
            scanf(" %49[^\n]", s[i].course);

            printf("\nRecord updated successfully!\n");

            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("\nStudent not found!\n");
}

void deleteStudent()
{
    int roll, found = 0;

    printf("\nEnter Roll Number to Delete: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (s[i].roll == roll)
        {
            for (int j = i; j < count - 1; j++)
            {
                s[j] = s[j + 1];
            }

            count--;

            printf("\nRecord deleted successfully!\n");

            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("\nStudent not found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n\n===== STUDENT MANAGEMENT SYSTEM =====");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Student");
        printf("\n5. Delete Student");
        printf("\n6. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                printf("\nThank you for using Student Management System!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}