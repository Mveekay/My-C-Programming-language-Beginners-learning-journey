#include <stdio.h>

struct  student
{
    int IDNo;
    int adminNo;
    char name(50);
    char gender(10);
    char course(50);
    char address(100);
    char county(50);
    char status(20);
};
int main () 
{
    struct student s;

    printf("enter ID number: ");
    scanf("%d", &s.IDNo);

    printf("enter admission number: ");
    scanf("%d", &s.adminNo);

    printf("enter name: ");
    scanf(" %[^\n]", s.name);

    printf("enter Gender: ");
    scanf(" %[^\n]", s.gender);

    printf("enter Course: ");
    scanf(" %[^\n]", s.course);

    printf("enter address: ");
    scanf(" %[^\n]", s.address);

    printf("enter County: ");
    scanf(" %[^\n]", s.county);

    printf("enter Status: ");
    scanf("%[^\n]", s.status);

    printf("===== STUDENT DETAILS ===== \n");

    printf("ID Number      : %d\n", s.IDNo);
    printf("Name           : %d\n", s.name);
    printf("Gender         : %s\n", s.gender);
    printf("Course         : %s\n", s.course);
    printf("Address        : %s\n", S.address);
    printf("County         : %s\n", s.county);
    printf("Status         : %s\n", s.status);


    return 0;
}
