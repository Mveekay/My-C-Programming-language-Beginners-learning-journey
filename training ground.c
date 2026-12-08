#include <stdio.h>

#define PASS_MARK 50  

int main() {
    char name[50];
    char admissionNo[20];
    int marks;

    
    printf("Enter Student Name: ");
    scanf("%s", name);          

    printf("Enter Admission Number: ");
    scanf("%s", admissionNo);

    printf("Enter Marks Obtained (0 - 100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered! Marks must be between 0 and 100.\n");
        return 1;
    }

    char status[10];
    if (marks >= PASS_MARK) {
        strcpy(status, "PASS");
    } else {
        strcpy(status, "FAIL");
    }

    printf("\n----- STUDENT REPORT -----\n");
    printf("Student Name      : %s\n", name);
    printf("Admission Number  : %s\n", admissionNo);
    printf("Marks Obtained    : %d\n", marks);
    printf("Status            : %s\n", status);

    return 0;
}