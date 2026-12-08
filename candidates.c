#include<stdio.h>
int main() {
    int marks;
            printf("ENTER  marks: ");
            scanf("%d", &marks);
            if(marks>100){
                printf("error: invalid marks\n");
            }
             else if (marks>=80){
                printf("you scored mastery");
                }else if (marks>=65){
                    printf("you scored proficient");
                }else if (marks>=50){
                printf("you scored competent");
                }else if (marks<50){
                printf("not yet competent");
                }

        return 0 ;

}
