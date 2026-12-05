#include <stdio.h>

void shellSort(int arr[], int n)
{
    int gap, i, j, temp;

    // Start with half the array size
    for (gap = n / 2; gap > 0; gap /= 2)
    {
        for (i = gap; i < n; i++)
        {
            temp = arr[i];
            j = i;

            // Compare elements using gap
            while (j >= gap && arr[j - gap] > temp)
            {
                arr[j] = arr[j - gap];
                j = j - gap;
            }

            arr[j] = temp;
        }
    }
}

int main()
{
    int n, i;
    int arr[100];

    printf("BANKING TRANSACTION MANAGEMENT\n");
    printf("Using Shell Sort\n");

    printf("Enter number of transactions: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of transactions!\n");
        return 1;
    }

    printf("Enter transaction IDs:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    shellSort(arr, n);

    printf("\nSorted Transaction IDs:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}