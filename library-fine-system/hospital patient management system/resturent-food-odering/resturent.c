#include <stdio.h>

struct Food
{
    int id;
    char name[30];
    float price;
    int quantity;
};

void displayMenu()
{
    printf("\n========== RESTAURANT MENU ==========\n");
    printf("1. Burger       - Rs. 100\n");
    printf("2. Pizza        - Rs. 200\n");
    printf("3. Sandwich     - Rs. 80\n");
    printf("4. French Fries - Rs. 60\n");
    printf("5. Exit\n");
}

int main()
{
    struct Food food[4] =
    {
        {1, "Burger", 100, 0},
        {2, "Pizza", 200, 0},
        {3, "Sandwich", 80, 0},
        {4, "French Fries", 60, 0}
    };

    int choice, quantity, i;
    float total = 0;

    while (1)
    {
        displayMenu();

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 5)
        {
            break;
        }
        else if (choice >= 1 && choice <= 4)
        {
            printf("Enter quantity: ");
            scanf("%d", &quantity);

            if (quantity <= 0)
            {
                printf("Invalid quantity!\n");
            }
            else
            {
                food[choice - 1].quantity += quantity;

                printf("%s added to your order!\n",
                       food[choice - 1].name);
            }
        }
        else
        {
            printf("Invalid choice! Try again.\n");
        }
    }

    printf("\n========== FINAL BILL ==========\n");

    for (i = 0; i < 4; i++)
    {
        if (food[i].quantity > 0)
        {
            float amount = food[i].price * food[i].quantity;

            printf("%-15s Quantity: %d  Amount: Rs. %.2f\n",
                   food[i].name,
                   food[i].quantity,
                   amount);

            total = total + amount;
        }
    }

    printf("--------------------------------\n");
    printf("Total Bill = Rs. %.2f\n", total);
    printf("Thank you for visiting!\n");

    return 0;
}