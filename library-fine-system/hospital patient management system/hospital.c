#include <stdio.h>

struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
    float consultationFee;
};

int main()
{
    struct Patient p[100];
    int choice, count = 0, i;

    while (1)
    {
        printf("\n===== HOSPITAL PATIENT MANAGEMENT =====\n");
        printf("1. Register Patient\n");
        printf("2. Display Patients\n");
        printf("3. Calculate Total Fees\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count >= 100)
            {
                printf("Patient limit reached!\n");
                continue;
            }

            printf("\nEnter Patient ID: ");
            scanf("%d", &p[count].id);

            printf("Enter Patient Name: ");
            scanf(" %[^\n]", p[count].name);

            printf("Enter Patient Age: ");
            scanf("%d", &p[count].age);

            printf("Enter Disease Name: ");
            scanf(" %[^\n]", p[count].disease);

            if (p[count].age <= 0)
            {
                printf("Invalid age!\n");
            }
            else
            {
                p[count].consultationFee = 300;

                printf("Consultation Fee: Rs. %.2f\n",
                       p[count].consultationFee);

                count++;

                printf("Patient registered successfully!\n");
            }
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No patient records available!\n");
            }
            else
            {
                for (i = 0; i < count; i++)
                {
                    printf("\nPatient ID: %d\n", p[i].id);
                    printf("Patient Name: %s\n", p[i].name);
                    printf("Age: %d\n", p[i].age);
                    printf("Disease: %s\n", p[i].disease);

                    printf("Consultation Fee: Rs. %.2f\n",
                           p[i].consultationFee);
                }
            }
        }
        else if (choice == 3)
        {
            float total = 0;

            for (i = 0; i < count; i++)
            {
                total = total + p[i].consultationFee;
            }

            printf("\nTotal Consultation Fees = Rs. %.2f\n", total);
        }
        else if (choice == 4)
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