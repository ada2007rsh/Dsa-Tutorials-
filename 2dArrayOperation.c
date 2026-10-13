//program to know the concept of 2d array basic operation.

#include <stdio.h>

int main()
{
    // Declare a 2D array and required variables
    int a[10][10], r, c, i, j, ch;
    int row, col, key, found;

    // Read the number of rows and columns
    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    // Check whether the array dimensions are valid
    if(r < 1 || r > 10 || c < 1 || c > 10)
    {
        printf("Invalid array size!\n");
        return 0;
    }

    // Input the elements of the 2D array
    printf("Enter array elements:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Repeat the menu until the user chooses Exit
    do
    {
        // Display the available array operations
        printf("\n1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Update\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        // Select and execute the required operation
        switch(ch)
        {
            case 1:
                // DISPLAY: Print all elements row by row
                printf("Elements of the 2D array:\n");

                for(i = 0; i < r; i++)
                {
                    for(j = 0; j < c; j++)
                    {
                        printf("%d\t", a[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 2:
                // INSERT: Place a new value at a specified position
                printf("Enter row, column and value: ");
                scanf("%d %d", &row, &col);
                printf("Enter the value: ");
                scanf("%d",&key);

                // Validate the specified position
                if(row >= 0 && row < r && col >= 0 && col < c)
                {
                    a[row][col] = key;
                    printf("Element inserted successfully.\n");
                }
                else
                {
                    printf("Invalid position!\n");
                }
                break;

            case 3:
                // DELETE: Replace the selected element with zero
                printf("Enter row and column to delete: ");
                scanf("%d%d", &row, &col);

                // Check whether the position exists
                if(row >= 0 && row < r && col >= 0 && col < c)
                {
                    a[row][col] = 0;
                    printf("Element deleted successfully.\n");
                }
                else
                {
                    printf("Invalid position!\n");
                }
                break;

            case 4:
                // SEARCH: Find the specified value in the array
                printf("Enter element to search: ");
                scanf("%d", &key);
                found = 0;

                // Compare the key with every array element
                for(i = 0; i < r; i++)
                {
                    for(j = 0; j < c; j++)
                    {
                        if(a[i][j] == key)
                        {
                            printf("Element found at row %d, column %d\n",
                                   i, j);
                            found = 1;
                        }
                    }
                }

                // Display a message if the element is absent
                if(found == 0)
                {
                    printf("Element not found!\n");
                }
                break;

            case 5:
                // UPDATE: Replace an existing value with a new value
                printf("Enter row, column and new value: ");
                scanf("%d%d%d", &row, &col, &key);

                // Validate the position before updating
                if(row >= 0 && row < r && col >= 0 && col < c)
                {
                    a[row][col] = key;
                    printf("Element updated successfully.\n");
                }
                else
                {
                    printf("Invalid position!\n");
                }
                break;

            case 6:
                // EXIT: Stop the menu-driven program
                printf("Program terminated.\n");
                break;

            default:
                // Handle choices outside the menu
                printf("Invalid choice! Try again.\n");
        }

    } while(ch != 6);

    return 0;
}
