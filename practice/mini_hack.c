#include <stdio.h>

int main()
{
    int choice, adminChoice, password;
    int item, quantity, i, count;
    int price[5] = {50, 80, 100, 40, 30};
    int stock[5] = {10, 5, 8, 0, 15};
    int order[5];
    int subtotal, discount, total;

    char name[5][20] = {
        "Burger", "Pizza", "Sandwich", "Samosa", "Tea"
    };

    while (1)
    {
        printf("\n===== SMART CANTEEN =====\n");
        printf("1. Customer Mode\n");
        printf("2. Admin Mode\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            subtotal = 0;
            discount = 0;
            count = 0;

            for (i = 0; i < 5; i++)
            {
                order[i] = 0;

                if (stock[i] == 0)
                {
                    count++;
                }
            }

            if (count == 5)
            {
                printf("\nAll items are OUT OF STOCK!\n");
                printf("Sorry for the inconvenience.\n");
                printf("Stock will be refilled soon.\n");
                continue;
            }

            while (1)
            {
                printf("\n------ FOOD MENU ------\n");

                for (i = 0; i < 5; i++)
                {
                    printf("%d. %s - Rs.%d",
                           i + 1, name[i], price[i]);

                    if (stock[i] == 0)
                    {
                        printf(" (OUT OF STOCK)\n");
                    }
                    else
                    {
                        printf(" (Stock: %d)\n", stock[i]);
                    }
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
                    printf("Item is OUT OF STOCK!\n");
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
                    printf("Only %d available!\n",
                           stock[item - 1]);
                }
                else
                {
                    order[item - 1] += quantity;
                    stock[item - 1] -= quantity;

                    printf("Item added successfully!\n");
                }

                count = 0;

                for (i = 0; i < 5; i++)
                {
                    if (stock[i] == 0)
                    {
                        count++;
                    }
                }

                if (count == 5)
                {
                    printf("\nAll items are now OUT OF STOCK!\n");
                    printf("Sorry for the inconvenience.\n");
                    printf("Stock will be refilled soon.\n");
                    printf("Generating bill...\n");
                    break;
                }
            }

            printf("\n========== BILL ==========\n");
            printf("Item\tQty\tPrice\tTotal\n");

            for (i = 0; i < 5; i++)
            {
                if (order[i] > 0)
                {
                    total = order[i] * price[i];
                    subtotal += total;

                    printf("%s\t%d\t%d\t%d\n",
                           name[i], order[i],
                           price[i], total);
                }
            }

            if (subtotal > 500)
            {
                discount = subtotal * 10 / 100;
            }

            printf("--------------------------\n");
            printf("Subtotal: Rs.%d\n", subtotal);
            printf("Discount: Rs.%d\n", discount);
            printf("Final Bill: Rs.%d\n",
                   subtotal - discount);
            printf("Thank you! Visit Again.\n");
        }

        else if (choice == 2)
        {
            printf("Enter Admin Password: ");
            scanf("%d", &password);

            if (password != 1234)
            {
                printf("Wrong Password!\n");
                continue;
            }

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
                        for (i = 0; i < 5; i++)
                        {
                            printf("%s: %d available\n",
                                   name[i], stock[i]);
                        }
                        break;

                    case 2:
                    case 3:
                        for (i = 0; i < 5; i++)
                        {
                            printf("%d. %s - Rs.%d (Stock: %d)\n",
                                   i + 1, name[i],
                                   price[i], stock[i]);
                        }

                        printf("Select item: ");
                        scanf("%d", &item);

                        if (item < 1 || item > 5)
                        {
                            printf("Invalid item!\n");
                            break;
                        }

                        if (adminChoice == 2)
                        {
                            printf("Enter stock to add: ");
                            scanf("%d", &quantity);

                            if (quantity > 0)
                            {
                                stock[item - 1] += quantity;
                                printf("Stock updated: %d\n",
                                       stock[item - 1]);
                            }
                            else
                            {
                                printf("Invalid quantity!\n");
                            }
                        }
                        else
                        {
                            printf("Enter new price: ");
                            scanf("%d", &quantity);

                            if (quantity > 0)
                            {
                                price[item - 1] = quantity;
                                printf("Price updated!\n");
                            }
                            else
                            {
                                printf("Invalid price!\n");
                            }
                        }
                        break;

                    default:
                        printf("Invalid choice!\n");
                }
            }
        }

        else if (choice == 3)
        {
            printf("Thank you for using Smart Canteen!\n");
            break;
        }

        else
        {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}