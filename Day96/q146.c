/*Q146: Create Employee structure with nested Date structure for joining date and print details.
*/
/*
Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020

*/
#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Employee
{
    char name[50];
    int id;
    struct Date joining_date;
};

int main()
{
    struct Employee employee = {"Raj", 11, {12, 5, 2020}};
    printf("Name: %s | ID: %d | Joining Date: %d/%d/%d\n", employee.name, employee.id, employee.joining_date.day, employee.joining_date.month, employee.joining_date.year);
    return 0;
}