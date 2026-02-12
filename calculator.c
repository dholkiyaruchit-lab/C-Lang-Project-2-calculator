#include<stdio.h>
int main(){
    float num1,num2,result;
    char operator;
     
    printf("\nEnter first number: \n");
    scanf("%f",&num1);

    printf("\nEnter operator(+,-,*,/): \n");
    scanf(" %c",&operator);

    printf("\nEnter second number: \n");
    scanf("%f",&num2);
    

    switch(operator)
    {
        case '+':
            printf("Result: %.2f\n", num1+num2);
        break;
        case '-':
            printf("Result: %.2f\n", num1-num2);
        break;
        case '*':
            printf("Result: %.2f\n", num1*num2);
        break;
        case '/':
            printf("Result: %.2f\n", num1/num2);
        break;
        default: 
        printf("Invalid operator\n");
    }

    return 0;
}