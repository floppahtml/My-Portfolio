#include <stdio.h>
#include <math.h>

int main(){

    double p = 0.0;
    double r = 0.0;
    double total = 0.0;
    int t = 0;
    int timecomp = 0;

    printf("Compund Int Calc\n");
    printf("enter p: ");
    scanf("%lf", &p);
    printf("enter r: ");
    scanf("%lf", &r);
    r = r / 100;
    printf("enter t: ");
    scanf("%d", &t);

    printf("Enter number of times compunded per year (n): ");
    scanf("%d", &timecomp);

    total = p * pow(1 + r/ timecomp, timecomp * t);

    printf("After %d year(s), the total will be $%.2lf", t, total);
    printf("\n");
    return 0;
}