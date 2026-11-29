//program to perform the basic operations in the 1d array operations.
#include <stdio.h>

int main()
{
    int a[100], n, i, ch, pos, val;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    do {
        printf("\n1.Display\n2.Insert\n3.Delete\n4.Search\n5.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                for(i = 0; i < n; i++)
                    printf("%d ", a[i]);
                break;

            case 2:
                printf("Enter position and value: ");
                scanf("%d%d", &pos, &val);

                for(i = n; i >= pos; i--)
                    a[i] = a[i-1];

                a[pos-1] = val;
                n++;
                break;

            case 3:
                printf("Enter position: ");
                scanf("%d", &pos);

                for(i = pos-1; i < n-1; i++)
                    a[i] = a[i+1];

                n--;
                break;

            case 4:
                printf("Enter value: ");
                scanf("%d", &val);

                for(i = 0; i < n && a[i] != val; i++);

                if(i < n)
                    printf("Found at position %d", i+1);
                else
                    printf("Not found");
                break;

            case 5:
                printf("Program terminated");
                break;

            default:
                printf("Invalid choice");
        }

    } while(ch != 5);

    return 0;
}

