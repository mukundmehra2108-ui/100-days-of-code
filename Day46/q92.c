/*Q92: Find the first repeating lowercase alphabet in a string.*/

/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    for (int i = 0; i < len; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            for (int j = i + 1; j < len; j++)
            {
                if (str[i] == str[j])
                {
                    printf("First repeating lowercase alphabet: %c", str[i]);
                    return 0;
                }
            }
        }
    }

    printf("No repeating lowercase alphabet found.");
    return 0;
}