#include <stdio.h>
#include <math.h>

int main(){

    double rad = 0.0;
    double area = 0.0;
    double surfarea = 0.0;
    double vol = 0.0;
    
    const double PI = 3.14159;

    printf("Enter radius: ");
    scanf("%lf", &rad);

    area = PI * pow(rad, 2);
    surfarea = 4 * PI * pow(rad, 2);
    vol = (4.0 / 3.0) * PI * pow(rad, 3);
    printf("Area: %.2lf\n", area);
    printf("Surface Area: %.2lf\n", surfarea);
    printf("Volume: %.2lf", vol);

    printf("\n");
    return 0;
}