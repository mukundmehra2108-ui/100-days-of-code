/*Q68: Delete an element from an array.*/

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
1 2 4 5

*/
#include <stdio.h>
int main()
{
    int n, position;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position of the element to delete (0-based index): ");
    scanf("%d", &position);
    if (position < 0 || position >= n)
    {
        printf("Invalid position!\n");
        return 1;
    }
    // Shift elements to the left to delete the element at the given position
    for (int i = position; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    printf("Array after deletion: ");
    for (int i = 0; i < n - 1; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}