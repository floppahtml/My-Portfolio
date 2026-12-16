#include <stdio.h>

int main(){
    char sign = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Enter First #: ");
    scanf("%lf", &num1);

    printf("Enter operator (+ - * /): ");
    scanf(" %c", &sign); //clear \n from input buffer

    printf("Enter second #: ");
    scanf("%lf", &num2);

    switch(sign){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2==0){
                printf("ERROR DIVIDE BY 0\n");
            }
            else{
                result = num1 / num2;
            }
            break;
        default:
            printf("ERROR INVALID OPERATOR\n");
            break;

    }
    printf("Result: %.4lf\n", result);
    return 0;
}