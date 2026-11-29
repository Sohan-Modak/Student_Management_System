#include <stdio.h>
#include<string.h>

struct Student
{
    int roll;
    char name[50];
    int age;
    char department[20];
    int physics_marks;
    int chemistry_marks;
    int math_marks;
};

int main()
{
    int choice;
    struct Student Students[100];
    int student_count = 0;
    int student_exists = 0;

    do
    {
        printf("\n=== STUDENT MANAGEMENT SYSTEM ===\n\n");
        printf("1. Add Student\n");
        printf("2. Display Student\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Result\n");
        printf("7. Exit\n\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        if(student_count>=100)
        {
            printf("database is full!\n");
            break;
        }
            printf("\nAdd Student Selected!\n\n");

            printf("Add roll: ");
            
            fflush(stdin);
            scanf("%d", &Students[student_count].roll);

            printf("Add name: ");
            fflush(stdin);
            scanf("%49[^\n]", Students[student_count].name);

            printf("Add age: ");
            fflush(stdin);
            scanf("%d", &Students[student_count].age);

            printf("Add department: ");
            
            fflush(stdin);
            scanf("%19[^\n]", Students[student_count].department);

            printf("Add physics marks: ");
            scanf("%d", &Students[student_count].physics_marks);

            printf("Add chemistry marks: ");
            scanf("%d", &Students[student_count].chemistry_marks);

            printf("Add math marks: ");
            scanf("%d", &Students[student_count].math_marks);

            student_exists = 1;
            student_count++;

            printf("\nStudent added successfully!\n");
            break;

        case 2:
            printf("\nDisplay Student Selected!\n\n");

            if (student_exists == 1)
            {
                for (int i = 0; i < student_count; i++)
                {
                    printf("\n--- Student %d ---\n", i + 1);
                    printf("Roll: %d\n", Students[i].roll);
                    printf("Name: %s\n", Students[i].name);
                    printf("Age: %d\n", Students[i].age);
                    printf("Department: %s\n", Students[i].department);
                    printf("Physics marks: %d\n", Students[i].physics_marks);
                    printf("Chemistry marks: %d\n", Students[i].chemistry_marks);
                    printf("Math marks: %d\n", Students[i].math_marks);
                }
            }
            else
            {
                printf("NO STUDENT EXISTS!\n");
            }

            break;

        case 3:
            printf("\nSearch Student Selected!\n\n");

            if (student_exists == 1)
            {
                int search_roll;
                char dept[20];

                printf("Enter the department and roll number to search: ");
                scanf(" %s %d",dept, &search_roll);


                for (int i = 0; i < student_count; i++)
                {
                    if ((strcmp(dept,Students[i].department)==0) && (search_roll== Students[i].roll))
                    {
                        printf("\nStudent Found!\n\n");
                        printf("Roll: %d\n", Students[i].roll);
                        printf("Name: %s\n", Students[i].name);
                        printf("Age: %d\n", Students[i].age);
                        printf("Department: %s\n", Students[i].department);
                        printf("Physics marks: %d\n", Students[i].physics_marks);
                        printf("Chemistry marks: %d\n", Students[i].chemistry_marks);
                        printf("Math marks: %d\n", Students[i].math_marks);
                        break;
                    }
                }
            }
            else
            {
                printf("NO STUDENT EXISTS!\n");
            }

            break;

        case 4:
            printf("\nUpdate Student Selected!\n\n");

            if (student_exists == 1)
            {
                int update_roll;

                printf("Enter roll number to update: ");
                scanf("%d", &update_roll);

                for (int i = 0; i < student_count; i++)
                {
                    if (update_roll == Students[i].roll)
                    {
                        printf("Enter new name: ");
                        scanf("%49[^\n]", Students[i].name);

                        printf("Enter new age: ");
                        scanf("%d", &Students[i].age);

                        printf("Enter new department: ");
                        scanf("%19[^\n]", Students[i].department);

                        printf("Enter new physics marks: ");
                        scanf("%d", &Students[i].physics_marks);

                        printf("Enter new chemistry marks: ");
                        scanf("%d", &Students[i].chemistry_marks);

                        printf("Enter new math marks: ");
                        scanf("%d", &Students[i].math_marks);

                        printf("\nStudent updated successfully!\n");
                        break;
                    }
                }
            }
            else
            {
                printf("NO STUDENT EXISTS!\n");
            }

            break;

        case 5:
            printf("\nDelete Student Selected!\n\n");

            if (student_exists == 1)
            {
                int delete_roll;

                printf("Enter the roll number to delete: ");
                scanf("%d", &delete_roll);

                for (int i = 0; i < student_count; i++)
                {
                    if (delete_roll == Students[i].roll)
                    {
                        for (int j = i; j < student_count - 1; j++)
                        {
                            Students[j] = Students[j + 1];
                        }

                        student_count--;

                        if (student_count == 0)
                        {
                            student_exists = 0;
                        }

                        printf("Student deleted successfully!\n");
                        break;
                    }
                }
            }
            else
            {
                printf("NO STUDENT EXISTS!\n");
            }

            break;

        case 6:
            printf("\nResult Selected!\n\n");

            if (student_exists == 1)
            {
                int result_roll;

                printf("Enter roll number: ");
                scanf("%d", &result_roll);

                for (int i = 0; i < student_count; i++)
                {
                    if (result_roll == Students[i].roll)
                    {
                        int total;
                        float average;
                        float percentage;

                        total = Students[i].physics_marks +
                                Students[i].chemistry_marks +
                                Students[i].math_marks;

                        average = total / 3.0;
                        percentage = (total / 300.0) * 100;

                        printf("\nThe total number is %d\n", total);
                        printf("The average is %.2f\n", average);
                        printf("The percentage is %.2f%%\n", percentage);

                        if (percentage > 90 && percentage <= 100)
                        {
                            printf("The grade of the student is A++\n");
                        }
                        else if (percentage > 80 && percentage <= 90)
                        {
                            printf("The grade of the student is A+\n");
                        }
                        else if (percentage > 70 && percentage <= 80)
                        {
                            printf("The grade of the student is A\n");
                        }
                        else if (percentage > 60 && percentage <= 70)
                        {
                            printf("The grade of the student is B+\n");
                        }
                        else if (percentage > 50 && percentage <= 60)
                        {
                            printf("The grade of the student is B\n");
                        }
                        else if (percentage > 40 && percentage <= 50)
                        {
                            printf("The grade of the student is C\n");
                        }
                        else if (percentage > 30 && percentage <= 40)
                        {
                            printf("The grade of the student is D\n");
                        }
                        else
                        {
                            printf("YOUR GRADE IS FAIL!\n");
                        }

                        break;
                    }
                }
            }
            else
            {
                printf("NO STUDENT EXISTS!\n");
            }

            break;

        case 7:
            printf("\nExiting...\n");
            break;

        default:
            printf("\nInvalid Choice!\n");
        }

    } while (choice != 7);

    return 0;
}