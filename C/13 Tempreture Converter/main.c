#include <stdio.h>

int main(){

/*I myself made this instead of following Brocode's video because i thought i could do it 
myself. Feel free to comment on my choices.*/

    int choice = 0;
    float F = 0.0f;
    float C = 0.0f;
    float K = 0.0f;

    printf("Tempereture Conversion Calculator\n");
    printf("1. Fahrenheit to Celsius\n");
    printf("2. Celsius to Fahrenheit\n");
    printf("3. Celcius to Kelvin\n");
    printf("3. Kelvin to Celcius\n");
    printf("Enter your choice (1, 2, 3, or 4): ");
    scanf("%d", &choice);

    if(choice == 1){
        //Fahrenheit to Celsius
        printf("Enter tempreture in Fahrenheit: \n");
        scanf("%f", &F);
        C = (F - 32)*0.56;
        printf("%.0f degrees Fahrenheit is %.0f Celcius", F, C);
    }
    else if(choice == 2){
        //Celsius to Fahrenheit
        printf("Enter tempreture in Celsius: \n");
        scanf("%f", &C);
        F = (C* 1.8)+32;
        printf("%.0f degrees Celcius is %.0f Fahrenheit", C, F);
    }
    else if(choice == 3){
        //Celsius to Kelvin
        printf("Enter tempreture in Celsius: \n");
        scanf("%f", &C);
        K = C + 273.15;
        printf("%.2f degrees Celcius is %.2f Kelvin", C, K);
    }
    else if(choice == 4){
        //Kelvin to Celsius
        printf("Enter tempreture in Kelvin: \n");
        scanf("%f", &K);
        C = K - 273.15;
        printf("%.2f degrees Kelvin is %.2f Celcius", K, C);
    }

    else{
        printf("Invalid Choice. Please enter in 1, 2, or 3");
    }




    printf("\n");
    return 0;
}