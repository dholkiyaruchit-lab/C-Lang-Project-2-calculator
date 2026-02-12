#include<stdio.h>
int main()
{
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);
    
    if (marks >= 90) {
        printf("you achieved Grade: A\n");
    } else if (marks >= 80) {
        printf("you achieved Grade: B\n");
    } else if (marks >= 70) {
        printf("you achieved Grade: C\n");
    } else if (marks >= 60) {
        printf("you achieved Grade: D\n");
    } else if(marks >=35){
        printf("you achieved Grade: F\n");
    }else{ 
        printf("you are Fail\n"); 
    }
    
    return 0;
}