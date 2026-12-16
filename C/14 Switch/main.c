#include<stdio.h>

int main(){

    char dow = '\0';
    printf("Enter in day of week (M, T, W, R, F, S, or U)");
     scanf("%c", &dow);
    switch(dow){
        case 'M':
            printf("It is monday");
            break;
        case 'T':
            printf("It is tuesday");
            break;
        case 'W':
            printf("It is wednesday");
            break;
        case 'R':
            printf("It is thursday");
            break;
        case 'F':
            printf("It is friday");
            break;
        case 'S':
            printf("It is saturday");
            break;
        case 'U':
            printf("It is sunday");
            break;
        default:
            printf("Invalid input (M, T, W, R, F, S, or U)");
    }

    printf("\n\n");
    return 0;
}