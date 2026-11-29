#include <stdio.h>
#include <stdlib.h>

int main()
{
    int choice, quantity, i;
    int total = 0;

    int price[5] = {50, 80, 60, 30, 40};
    int stock[5] = {10, 5, 8, 15, 6};

    char items[5][20] = {"Burger","Pizza","Sandwhich","Samosa","Cappuccino"};

    while (1)
    {
        printf("==============================");
        printf("\n   --- SMART CANTEEN ---\n");
        printf("==============================\n");

        for (i = 0; i < 5; i++)
        {
            printf("%d . %s \t - Rs.%d \t -- Stock: %d\n",i + 1, items[i], price[i], stock[i]);
        }

        printf("6 . Generate Bill\n");

        printf("\n\nEnter item number: ");
        scanf("%d", &choice);

        // To generate bill
        if (choice == 6)
        { 
            break;
        }

        // Check wrong item number
        if (choice < 1 || choice > 5)
        {
            printf("Invalid item number!\n\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        // Check wrong quantity
        if (quantity <= 0)
        {
            printf("Invalid quantity!\n\n");
            continue;
        }

        // Check available stock
        if (quantity > stock[choice - 1])
        {
            printf("Invalid quantity!\n");
            printf("Only %d items are available.\n\n",stock[choice - 1]);
            continue;
        }

        // Calculate total
        total = total + price[choice - 1] * quantity;

        // Reduce stock
        stock[choice - 1] = stock[choice - 1] - quantity;

        printf("Item added successfully!\n\n");
    }

    printf("\nTotal Bill = Rs.%d\n", total);

    int payment;
    
    printf("1. Cash\n");
    printf("2. Online Payment\n\n");
    
    printf("Select payment method: ");
    scanf("%d", &payment);
    
    if (payment == 1)
    {
        printf("Please pay cash at the counter.\n");
    }

    else if (payment == 2)
    {
        printf("Scan the QR code for payment.\n");
        system("start \"\" \"C:\\Users\\ADITYA PURWA\\Downloads\\qrimg.jpeg\"");
    }

    else
    {
        printf("Invalid payment method!\n");
    }

    printf("Thank you!\n");
    
    return 0;
}