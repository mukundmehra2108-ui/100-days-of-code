/*Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/
/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    printf("Enter the string: ");
    scanf("%s", s);
    int n = strlen(s);
    int max_length = 0;
    int start = 0;
    int char_index[256];
    for (int i = 0; i < 256; i++)
    {
        char_index[i] = -1;
    }
    for (int end = 0; end < n; end++)
    {
        if (char_index[s[end]] >= start)
        {
            start = char_index[s[end]] + 1;
        }
        char_index[s[end]] = end;
        if (end - start + 1 > max_length)
        {
            max_length = end - start + 1;
        }
    }
    printf("The length of the longest substring without repeating characters is: %d\n", max_length);
    return 0;
}