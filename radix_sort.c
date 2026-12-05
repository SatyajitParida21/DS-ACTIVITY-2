#include <stdio.h>

int getMax(int arr[], int n)
{
    int max = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

void countingSort(int arr[], int n, int exp)
{
    int output[100];
    int count[10] = {0};
    int i;

    // Count occurrences of digits
    for (i = 0; i < n; i++)
    {
        count[(arr[i] / exp) % 10]++;
    }

    // Calculate cumulative count
    for (i = 1; i < 10; i++)
    {
        count[i] += count[i - 1];
    }

    // Build output array
    for (i = n - 1; i >= 0; i--)
    {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Copy output to original array
    for (i = 0; i < n; i++)
    {
        arr[i] = output[i];
    }
}

void radixSort(int arr[], int n)
{
    int max = getMax(arr, n);

    for (int exp = 1; max / exp > 0; exp *= 10)
    {
        countingSort(arr, n, exp);
    }
}

int main()
{
    int n, i;
    int arr[100];

    printf("BANKING TRANSACTION MANAGEMENT\n");
    printf("Using Radix Sort\n");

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

        if (arr[i] < 0)
        {
            printf("Please enter non-negative transaction IDs!\n");
            return 1;
        }
    }

    radixSort(arr, n);

    printf("\nSorted Transaction IDs:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}