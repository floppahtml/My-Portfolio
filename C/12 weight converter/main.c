#include <stdio.h>
int main(){

    int choice = 0;
    float lbs = 0.0f;
    float kg = 0.0f;

    printf("Weight Conversion Calculator\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilos\n");
    printf("Enter in your choice (1 or 2): ");
    scanf("%d", &choice);

    if(choice == 1){
        //Kilos to Pounds
        printf("Enter the weight in Kilograms: ");
        scanf("%f", &kg);
        lbs = kg * 2.20462;
        printf("%.2f kilograms is equal to %.2f pounds", kg, lbs);
    }
    else if(choice == 2){
        //Pounds to Kilos
        printf("Enter the weight in Pounds: ");
        scanf("%f", &lbs);
        kg = lbs / 2.20462;
        printf("%.2f pounds is equal to %.2f kilograms", lbs, kg);
    }
    else{
        printf("Invalid choice. Please enter 1 or 2\n");
    }

    printf("\n");
    return 0;
}