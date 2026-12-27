/*Q96: Reverse each word in a sentence without changing the word order.*/

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char sentence[100];
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    char word[100];
    char reversedWord[100];
    char result[100] = "";

    sscanf(sentence, "%s", word);
    while (word[0] != '\0')
    {
        int len = strlen(word);
        for (int i = 0; i < len; i++)
        {
            reversedWord[i] = word[len - 1 - i];
        }
        reversedWord[len] = '\0';
        strcat(result, reversedWord);
        strcat(result, " ");
        sscanf(sentence, "%s", word);
    }

    printf("Result: %s", result);
    return 0;
}