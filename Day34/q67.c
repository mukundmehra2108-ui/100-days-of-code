/*Q67: Insert an element in an array at a given position.*/

/*
Sample Test Cases:
Input 1:
4
10 20 30 40
2 15
Output 1:
10 20 15 30 40

*/
#include <stdio.h>
int main()
{
    int n, position, element;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n + 1]; // Increase size by 1 to accommodate the new element
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position to insert the new element (0-based index): ");
    scanf("%d", &position);
    printf("Enter the element to insert: ");
    scanf("%d", &element);

    // Shift elements to the right to make space for the new element
    for (int i = n; i > position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = element; // Insert the new element

    printf("Array after insertion: ");
    for (int i = 0; i <= n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}