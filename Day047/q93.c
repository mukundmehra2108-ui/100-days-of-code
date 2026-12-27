/*Q93: Check if two strings are anagrams of each other.*/

/*
Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams

*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2)
    {
        printf("Not anagrams");
        return 0;
    }

    for (int i = 0; i < len1; i++)
    {
        str1[i] = tolower(str1[i]);
        str2[i] = tolower(str2[i]);
    }

    for (int i = 0; i < len1; i++)
    {
        for (int j = i + 1; j < len1; j++)
        {
            if (str1[i] > str1[j])
            {
                char temp = str1[i];
                str1[i] = str1[j];
                str1[j] = temp;
            }
        }
    }

    for (int i = 0; i < len2; i++)
    {
        for (int j = i + 1; j < len2; j++)
        {
            if (str2[i] > str2[j])
            {
                char temp = str2[i];
                str2[i] = str2[j];
                str2[j] = temp;
            }
        }
    }

    int flag = 1;
    for (int i = 0; i < len1; i++)
    {
        if (str1[i] != str2[i])
        {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Anagrams");
    else
        printf("Not anagrams");

    return 0;
}