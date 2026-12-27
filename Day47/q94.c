/*Q94: Find the longest word in a sentence.*/

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char sentence[100];
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    char longestWord[100] = "";
    char word[100];
    int maxLen = 0;

    sscanf(sentence, "%s", word);
    while (word[0] != '\0')
    {
        int len = strlen(word);
        if (len > maxLen)
        {
            maxLen = len;
            strcpy(longestWord, word);
        }
        sscanf(sentence, "%s", word);
    }

    printf("Longest word: %s", longestWord);
    return 0;
}