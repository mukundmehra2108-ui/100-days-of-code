/*Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
*/
/*
Sample Test Cases:
Input 1:
nums1 = [0,3,2,4]
Output 1:
1

Input 2:
nums1 = [1,2,3]
Output 2:
0

Input 3:
nums1 = [0,4,3,1,5]
Output 3:
2

*/
#include <stdio.h>
int find_missing_number(int arr[], int n)
{
    int total_sum = n * (n + 1) / 2; // Sum of first n natural numbers
    int array_sum = 0;
    for (int i = 0; i < n; i++)
    {
        array_sum += arr[i];
    }
    return total_sum - array_sum; // The missing number
}
int main()
{
    int n;
    printf("Enter the number of elements in the array (n): ");
    scanf("%d", &n);
    int arr[n - 1]; // The array will have n-1 elements
    printf("Enter the elements of the array (between 0 to %d): ", n - 1);
    for (int i = 0; i < n - 1; i++)
    {
        scanf("%d", &arr[i]);
    }
    int missing_number = find_missing_number(arr, n - 1);
    printf("The missing number is: %d\n", missing_number);
    return 0;
}