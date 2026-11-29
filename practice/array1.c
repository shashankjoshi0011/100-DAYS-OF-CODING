#include <stdio.h>

int main()
{
    int size;
    int a[100];
    int i;
    float sum = 0, avg;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    for(i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);

        printf("Square = %d\n", a[i] * a[i]);

        sum = sum + (a[i] * a[i]);
    }

    avg = sum / size;

    printf("Average of squares = %.2f", avg);

    return 0;
}
