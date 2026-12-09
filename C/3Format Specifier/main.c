#include <stdio.h>

int main(){
    /*int age = 40;
    float price = 19.99;
    double pi = 3.1415926535;
    char currency = '$';
    char name[] = "Jake Schneider";

    printf("%d\n", age);
    printf("%f\n", price);
    printf("%lf\n", pi);
    printf("%c\n", currency);
    printf("%s\n", name);*/

    //optional modifiers

    //number stuff
    /*int num1 = 1;
    int num2 = 10;
    int num3 = -100;

    + shows pos neg 10 makes it ten char long and the 0 before the ten fills with 0s not 
    spaces

    printf("%010d\n", num1);
    printf("%+d\n", num2);
    printf("%+d\n", num3);*/

    float price1 = 19.99;
    float price2 = 1.50;
    float price3 = -100.00;
    // .2 formats how many decimal places to display like 1.00 would bw "%.2f" but 
    // 1.000000 would be "%.6f"
    printf("%+7.2f\n", price1);
    printf("%+7.2f\n", price2);
    printf("%+7.2f\n", price3);

    return 0;
}