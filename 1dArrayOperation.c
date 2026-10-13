// program to perform the 1d array operation .

#include <stdio.h>

// Function to display array elements
void display(int a[], int n)
{
    int i;

    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
}

int main()
{
    int a[100], n, i, choice, pos, value;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    do
    {
        // Each menu operation appears on a separate line
        printf("\n1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                display(a, n);
                break;

            case 2:
                if (n == 100)
                {
                    printf("Array is full!\n");
                    break;
                }

                printf("Enter position and value: ");
                if (scanf("%d%d", &pos, &value) != 2)
                    return 1;

                if (pos < 1 || pos > n + 1)
                {
                    printf("Invalid position!\n");
                    break;
                }

                for (i = n; i >= pos; i--)
                    a[i] = a[i - 1];

                a[pos - 1] = value;
                n++;
                display(a, n);
                break;

            case 3:
                printf("Enter deletion position: ");
                if (scanf("%d", &pos) != 1)
                    return 1;

                if (pos < 1 || pos > n)
                {
                    printf("Invalid position!\n");
                    break;
                }

                for (i = pos - 1; i < n - 1; i++)
                    a[i] = a[i + 1];

                n--;
                display(a, n);
                break;

            case 4:
                printf("Enter value to search: ");
                if (scanf("%d", &value) != 1)
                    return 1;

                for (i = 0; i < n && a[i] != value; i++);

                if (i < n)
                    printf("Found at position %d\n", i + 1);
                else
                    printf("Element not found!\n");
                break;

            case 5:
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
