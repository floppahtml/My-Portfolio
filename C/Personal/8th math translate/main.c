#include <stdio.h>
#include <math.h>

int main(){

    int sel1 = 0;
    int sel2 = 0;
    int sel3 = 0;
    int sel4 = 0;
    int sel5 = 0;
    int sel6 = 0;
    float result = 0.00f;
    float result2 = 0.00f;
    float r = 0.00f;
    float d = 0.00f;
    float a = 0.00f;
    float c = 0.00f;
    float b = 0.00f;
    float p = 0.00f;
    float t = 0.00f;
    float bu = 0.00f;
    float b2 = 0.00f;
    float h = 0.00f;
    float pi = 3.1415926535;

    
    printf("Pre-Algebra Math Calculator. All functions are based off the 8th grade math formula sheet given by the 'STARR' titled 'STARR GRADE 8 MATHEMATICS REFERENCE MATERIALS' (C is garunteed to run math acurately.)\n\n");

    printf("options are as follows (there are more options in each menu item. in this example choise 1 to calculate Circumference formulas)\n\n");

    printf("1) Circumference\n");
    printf("2) Area\n");
    printf("3) Surface Area\n");
    printf("4) Volume\n");
    printf("5) Additional Stuff\n");
    scanf("%d", &sel1);
    
    switch (sel1) {
        case 1: 
            printf("\n Circumference\n");
            
            printf("Circle\n");
            printf("1) Formula C = 2 pi r\n");
            printf("2) Formula C = pi d\n");
            scanf("%d", &sel2);
            switch (sel2) {
                case 1:
                    printf("\nEnter in r: ");
                    scanf("%f", &r);
                    result = 2 * pi * r;
                    printf("\n%.2f", result);
                    break;
                case 2: 
                printf("\n Enter in d: ");
                scanf("%f", &d);
                result = pi * d;
                printf("\n%.2f", result);
                }
        break;

        case 2: 
                printf("\nArea\n");
                printf("1) Triangle\n");
                printf("2) Rectangle or Parallelogram\n");
                printf("3) Trapezoid\n");
                printf("4) Circle\n");
                scanf("%d", &sel3);
                    switch (sel3) {
                        case 1:
                            printf("\nEnter b: \n");
                            scanf("%f", &b);
                            printf("Enter h: \n");
                            scanf("%f", &h);
                            result = 0.5 * b * h;
                            printf("%.2f", result);
                        break;
                        case 2: 
                            printf("\nEnter b: \n");
                            scanf("%f", &b);
                            printf("Enter h: \n");
                            scanf("%f", &h);
                            result = b * h;
                            printf("%.2f", result);
                        break;
                        case 3: 
                            printf("\nEnter b1: \n");
                            scanf("%f", &b);
                            printf("Enter b2: \n");
                            scanf("%f", &b2);
                            printf("Enter h: \n");
                            scanf("%f", &h);
                            result = 0.5 * (b + b2) * h;
                            printf("%.2f", result);
                        break;
                        case 4: 
                            printf("\nEnter r: \n");
                            scanf("%f", &r);
                            result = pi * pow(r, 2);
                            printf("%.2f", result);
                        break;
                    }
        break;

        case 3: 
            printf("\n Surface Area\n");
            printf("This will calculate for both lateral and total. In the first choice it may prompt for a variable you do not have. If so just leave it blank. in the second option it will print both options and in that case ignore else except for what you want\n");
            printf("1) Prism\n");
            printf("2) Cylinder\n");
            scanf("%d", &sel4);
            switch (sel4){
                case 1:
                    printf("Enter P ");
                    scanf("%f", &p);
                    printf("Enter bewb ");
                    scanf("%f", &b);
                    printf("Enter B ");
                    scanf("%f", &bu);
                    result = p * h;
                    result2 = p * h + 2 * bu;
                    printf("Lateral = %.2f\nTotal = %.2f", result, result2);
                break;
                case 2: 
                    printf("Enter r ");
                    scanf("%f", &r);
                    printf("Enter h ");
                    scanf("%f", &h);
                    result = 2 * pi * r * h;
                    result2 = 2 * pi * r * h + 2 * pi * pow(r, 2);
                    printf("Lateral = %.2f\nTotal = %.2f", result, result2);
            }
        break;
        
        case 4: 
            printf("\n Volume\n");
            printf("1) Prism or Cylinder\n");
            printf("2) Pyramid or Cone\n");
            printf("3) Sphere\n");
            scanf("%d", &sel5);

                switch (sel5){
                    case 1: 
                    printf("\nEnter B \n");
                    scanf("%f", &bu);
                    printf("\nEnter h \n");
                    scanf("%f", &h);
                    result = bu * h;
                    printf("%.2f", result);
                    break;
                    case 2:
                    printf("\nEnter B \n");
                    scanf("%f", &bu);
                    printf("\nEnter h \n");
                    scanf("%f", &h);
                    result = .333333 * bu * h;
                    printf("%.2f", result);
                    break;
                    case 3:
                    printf("\nEnter r \n");
                    scanf("%f", &r);
                    result = 1.333333 * pi * pow(r,3);
                    printf("%.2f", result);
                    break;
                }
        break;
        
        case 5:
            printf("\nAdditional\n");
            
            printf("1) Pythagorean Theorm\n");
            printf("2) Simple Interest\n");
            printf("3) Compount Interest\n");
            
            scanf("%d", &sel6);
            switch (sel6){
                case 1:
                    printf("\nEnter a \n");
                    scanf("%f", &a);
                    printf("Enter b \n");
                    scanf("%f", &b);
                    result = sqrt(pow(a, 2) + pow(b, 2));
                    printf("%.2f", result);
                break;
                case 2:
                    printf("\nEnter P \n");
                    scanf("%f", &p);
                    printf("\nEnter r \n");
                    scanf("%f", &r);
                    printf("\nEnter time \n");
                    scanf("%f", &t);
                    result = p * r * t;
                    printf("%.2f", result);
                break;

                case 3:
                    printf("\nEnter P \n");
                    scanf("%f", &p);
                    printf("\nEnter r \n");
                    scanf("%f", &r);
                    printf("\nEnter time \n");
                    scanf("%f", &t);
                    result = p * pow((1 + r), t);
                    printf("%.2f", result);
                break;
            }
        break;
    }
   
   

    printf("\n");
    return 0;
}
