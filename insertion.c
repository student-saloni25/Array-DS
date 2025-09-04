#include <stdio.h>
int main()
{
    int arr[100], n, num, i;

    printf("enter size of array:");
    scanf("%d", &n);

    printf("enter %d elements:", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("enter element to insert at beginning:");
    scanf("%d", &num);

    // shift element right
    for (i = n; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[0] = num;
    n++;
    printf("Array after insertion:");
    for (i = 0; i < n; i++)
        printf("%d", arr[i]);

    return 0;
}
