#include <stdio.h>

int main()
{
    int choice, adminChoice, password;
    int item, quantity, i;
    int price[5] = {50, 80, 100, 40, 30};
    int stock[5] = {10, 5, 8, 0, 15};
    int order[5];
    int addStock, newPrice;
    int itemTotal;
    float subtotal, discount, finalAmount;

    char names[5][20] = {
        "Burger", "Pizza", "Sandwich",
        "Samosa", "Tea"
    };
;
    while (1)
    {
        printf("\n============================\n");
        printf("   SMART CANTEEN SYSTEM\n");
        printf("============================\n");
        printf("1. Customer Mode\n");
        printf("2. Admin Mode\n");
        printf("3. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            subtotal = 0;
            discount = 0;

            for (i = 0; i < 5; i++)
            {
                order[i] = 0;
            }

            while (1)
            {
                printf("\n------ FOOD MENU ------\n");

                for (i = 0; i < 5; i++)
                {
                    printf("%d. %s - Rs.%d",
                           i + 1, names[i], price[i]);

                    if (stock[i] == 0)
                    {
                        printf(" (OUT OF STOCK)");
                    }
                    else
                    {
                        printf(" (Available: %d)",
                               stock[i]);
                    }

                    printf("\n");
                }

                printf("6. Generate Bill\n");

                printf("Select item: ");
                scanf("%d", &item);

                if (item == 6)
                {
                    break;
                }

                if (item < 1 || item > 5)
                {
                    printf("Invalid item!\n");
                    continue;
                }

                if (stock[item - 1] == 0)
                {
                    printf("Sorry! %s is OUT OF STOCK.\n",
                           names[item - 1]);
                    continue;
                }

                printf("Enter quantity: ");
                scanf("%d", &quantity);

                if (quantity <= 0)
                {
                    printf("Invalid quantity!\n");
                }
                else if (quantity > stock[item - 1])
                {
                    printf("Only %d items available!\n",
                           stock[item - 1]);
                }
                else
                {
                    order[item - 1] =
                        order[item - 1] + quantity;

                    stock[item - 1] =
                        stock[item - 1] - quantity;

                    printf("%s added successfully!\n",
                           names[item - 1]);
                }
            }

            printf("\n========== FINAL BILL ==========\n");
            printf("%-12s %-5s %-7s %-7s\n",
                   "Item", "Qty", "Price", "Total");

            for (i = 0; i < 5; i++)
            {
                if (order[i] > 0)
                {
                    itemTotal = order[i] * price[i];

                    subtotal = subtotal + itemTotal;

                    printf("%-12s %-5d %-7d %-7d\n",
                           names[i], order[i],
                           price[i], itemTotal);
                }
            }

            if (subtotal > 500)
            {
                discount = subtotal * 10 / 100;
            }

            finalAmount = subtotal - discount;

            printf("--------------------------------\n");
            printf("Subtotal: Rs. %.2f\n", subtotal);
            printf("Discount: Rs. %.2f\n", discount);
            printf("Final Amount: Rs. %.2f\n",
                   finalAmount);
            printf("================================\n");
            printf("Thank you! Visit Again.\n");
        }

        else if (choice == 2)
        {
            printf("\nEnter Admin Password: ");
            scanf("%d", &password);

            if (password != 1234)
            {
                printf("Wrong Password! Access Denied.\n");
                continue;
            }

            printf("\nAdmin Login Successful!\n");

            while (1)
            {
                printf("\n------ ADMIN PANEL ------\n");
                printf("1. View Stock\n");
                printf("2. Refill Stock\n");
                printf("3. Change Price\n");
                printf("4. Logout\n");

                printf("Enter choice: ");
                scanf("%d", &adminChoice);

                if (adminChoice == 4)
                {
                    printf("Admin Logged Out.\n");
                    break;
                }

                switch (adminChoice)
                {
                    case 1:
                        printf("\n----- STOCK DETAILS -----\n");

                        for (i = 0; i < 5; i++)
                        {
                            printf("%s: %d available\n",
                                   names[i], stock[i]);
                        }
                        break;

                    case 2:
                        printf("\nSelect item to refill:\n");

                        for (i = 0; i < 5; i++)
                        {
                            printf("%d. %s (Stock: %d)\n",
                                   i + 1, names[i], stock[i]);
                        }

                        printf("Enter item number: ");
                        scanf("%d", &item);

                        if (item < 1 || item > 5)
                        {
                            printf("Invalid item!\n");
                            break;
                        }

                        printf("Enter quantity to add: ");
                        scanf("%d", &addStock);

                        if (addStock <= 0)
                        {
                            printf("Invalid quantity!\n");
                        }
                        else
                        {
                            stock[item - 1] =
                                stock[item - 1] + addStock;

                            printf("%s refilled successfully!\n",
                                   names[item - 1]);

                            printf("Updated Stock: %d\n",
                                   stock[item - 1]);
                        }
                        break;

                    case 3:
                        printf("\nSelect item:\n");

                        for (i = 0; i < 5; i++)
                        {
                            printf("%d. %s - Rs.%d\n",
                                   i + 1, names[i], price[i]);
                        }

                        printf("Enter item number: ");
                        scanf("%d", &item);

                        if (item < 1 || item > 5)
                        {
                            printf("Invalid item!\n");
                            break;
                        }

                        printf("Enter new price: ");
                        scanf("%d", &newPrice);

                        if (newPrice <= 0)
                        {
                            printf("Invalid price!\n");
                        }
                        else
                        {
                            price[item - 1] = newPrice;

                            printf("Price updated successfully!\n");
                        }
                        break;

                    default:
                        printf("Invalid choice!\n");
                }
            }
        }

        else if (choice == 3)
        {
            printf("\nThank you for using Smart Canteen!\n");
            break;
        }

        else
        {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}