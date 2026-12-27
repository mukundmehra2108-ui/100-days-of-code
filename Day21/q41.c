/*Q41: Write a program to swap the first and last digit of a number.*/

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>
int main() {
    int num, first_digit, last_digit, num_copy, digits = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    num_copy = num;
    last_digit = num % 10;

    
    while (num_copy != 0) {
        first_digit = num_copy % 10;
        num_copy /= 10;
        digits++;
    }

    
    if (digits == 1) {
        printf("Swapped number: %d\n", num);
        return 0;
    }


    int swapped_num = last_digit * pow(10, digits - 1) + (num % (int)pow(10, digits - 1)) / 10 * 10 + first_digit;

    printf("Swapped number: %d\n", swapped_num);
    return 0;
}