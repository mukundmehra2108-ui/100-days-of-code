/*Q98: Print initials of a name with the surname displayed in full.*/

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);

    char initials[100] = "";
    char word[100];
    char surname[100];

    sscanf(name, "%s", word);
    while (word[0] != '\0')
    {
        strcat(initials, &word[0]);
        strcat(initials, ".");
        sscanf(name, "%s", word);
    }

    printf("Initials: %s", initials);
    return 0;
}