/*Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
*/
/*
Sample Test Cases:
Input 1:
Student 1 → Name: Asha, Roll: 101, Marks: 85; Student 2 → Name: Ravi, Roll: 102, Marks: 92
Output 1:
Name: Asha | Roll: 101 | Marks: 85
Name: Ravi | Roll: 102 | Marks: 92

*/
#include <stdio.h>
struct Student
{
    char name[50];
    int roll_number;
    float marks;
};
int main()
{
    FILE *file;
    struct Student students[2];
    // Input student records
    for (int i = 0; i < 2; i++)
    {
        printf("Enter name, roll number, and marks for student %d: ", i +1);
        scanf("%s %d %f", students[i].name, &students[i].roll_number, &students[i].marks);
    }
    // Write records to file
    file = fopen("students.txt", "w");
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }
    for (int i = 0; i < 2; i++)
    {
        fprintf(file, "%s %d %.2f\n", students[i].name, students[i].roll_number, students[i].marks);
    }
    fclose(file);
    // Read records from file
    file = fopen("students.txt", "r");
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }
    printf("Student Records:\n");
    while (fscanf(file, "%s %d %f", students[0].name, &students[0].roll_number, &students[0].marks) == 3)
    {
        printf("Name: %s | Roll: %d | Marks: %.2f\n", students[0].name, students[0].roll_number, students[0].marks);
    }
    fclose(file);
    return 0;
}
