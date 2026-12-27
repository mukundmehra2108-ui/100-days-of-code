/*Q70: Rotate an array to the right by k positions.*/

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
4 5 1 2 3

*/
#include <stdio.h>
void rotate_array(int arr[], int n, int k)
{
    k = k % n; // Handle cases where k is greater than n
    int temp[k];
    // Store the last k elements in a temporary array
    for (int i = 0; i < k; i++)
    {
        temp[i] = arr[n - k + i];
    }
    // Shift the remaining elements to the right
    for (int i = n - 1; i >= k; i--)
    {
        arr[i] = arr[i - k];
    }
    // Copy the temporary array elements back to the original array
    for (int i = 0; i < k; i++)
    {
        arr[i] = temp[i];
    }
}
int main()
{
    int n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number of positions to rotate the array: ");
    scanf("%d", &k);
    rotate_array(arr, n, k);
    printf("Array after rotation: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}







