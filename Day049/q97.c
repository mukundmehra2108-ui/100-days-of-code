/*Q97: Print the initials of a name.*/

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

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