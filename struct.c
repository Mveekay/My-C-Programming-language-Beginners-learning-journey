
#include <stdio.h>

struct Student
{
    int idNo;
    int admNo;
    char name[50];
    char gender[10];
    char course[50];
    char address[100];
    char county[50];
    char status[20];
};

int main()
{
    struct Student s;

    printf("Enter ID Number: ");
    scanf("%d", &s.idNo);

    printf("Enter Admission Number: ");
    scanf("%d", &s.admNo);

    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter Gender: ");
    scanf("%s", s.gender);

    printf("Enter Course: ");
    scanf(" %[^\n]", s.course);

    printf("Enter Address: ");
    scanf(" %49[^\n]", s.address);

    printf("Enter Home County: ");
    scanf(" %[^\n]", s.county);

    printf("Enter Status: ");
    scanf("%s", s.status);

    printf("\n===== STUDENT DETAILS =====\n");
    printf("ID Number      : %d\n", s.idNo);
    printf("Admission No   : %d\n", s.admNo);
    printf("Name           : %s\n", s.name);
    printf("Gender         : %s\n", s.gender);
    printf("Course         : %s\n", s.course);
    printf("Address        : %s\n", s.address);
    printf("Home County    : %s\n", s.county);
    printf("Status         : %s\n", s.status);

    return 0;
}
