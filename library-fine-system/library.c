#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    int lateDays;
    float fine;
};

float calculateFine(int days)
{
    float fine;

    if (days <= 0)
    {
        fine = 0;
    }
    else if (days <= 5)
    {
        fine = days * 2;
    }
    else if (days <= 10)
    {
        fine = (5 * 2) + ((days - 5) * 5);
    }
    else
    {
        fine = (5 * 2) + (5 * 5) + ((days - 10) * 10);
    }

    return fine;
}

int main()
{
    struct Student s[100];
    int choice, count = 0, i;

    while (1)
    {
        printf("\n===== LIBRARY FINE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student Record\n");
        printf("2. Display Student Records\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count >= 100)
            {
                printf("Student record limit reached!\n");
                continue;
            }

            printf("\nEnter Student ID: ");
            scanf("%d", &s[count].id);

            printf("Enter Student Name: ");
            scanf(" %[^\n]", s[count].name);

            printf("Enter Number of Late Days: ");
            scanf("%d", &s[count].lateDays);

            if (s[count].lateDays < 0)
            {
                printf("Invalid number of days!\n");
            }
            else
            {
                s[count].fine = calculateFine(s[count].lateDays);

                printf("Fine Amount: Rs. %.2f\n", s[count].fine);

                count++;

                printf("Record added successfully!\n");
            }
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No student records available!\n");
            }
            else
            {
                for (i = 0; i < count; i++)
                {
                    printf("\nStudent ID: %d\n", s[i].id);
                    printf("Student Name: %s\n", s[i].name);
                    printf("Late Days: %d\n", s[i].lateDays);
                    printf("Fine Amount: Rs. %.2f\n", s[i].fine);
                }
            }
        }
        else if (choice == 3)
        {
            printf("Thank you for using the system!\n");
            break;
        }
        else
        {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}