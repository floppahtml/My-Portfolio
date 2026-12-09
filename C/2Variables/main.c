#include <stdio.h>
int main(){
    //int datatype no decimals
    int age = 40;
    int year = 2026;
    int qtty = 23;
    printf("int\n");
    printf("\n");

    printf("You are %d years old\n", age);
    printf("it is %d\n", year);
    printf("you have ordered %d x items\n", qtty);

    printf("\n");

    printf("float\n");

    printf("\n");
    // float datatype has decimals
    float gpa = 2.5;
    float price = 19.99;

    printf("your gpa is %f\n", gpa);
    printf("price is %f\n", price);

    printf("\n");

    printf("double\n");

    printf("\n");
    // double like float but more decimal places
    double pi = 3.14159265358979;
    printf("Pi = %lf\n", pi);

    printf("\n");

    printf("char\n");

    printf("\n");
    //char stores characters
    char grade = 'A';
    char symbol = '!';
    char currency = '$';
    printf("Your grade is %c\n", grade);
    printf("baller%c\n", symbol);
    printf("You are paying in %c", currency);

    printf("\n");

    printf("char (string tho)\n");

    printf("\n");

    //char var[] = ""; makes for a string

    char name[] = "Jake Schneider";
    printf("your name is %s\n", name);
    
        return 0;
}
