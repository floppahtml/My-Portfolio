#include <stdio.h>
int main(){

    float n = 0.0;
    float r = 0.0;
    float t = 0.0;
    float result = 0.0;
    int choice = 0;
    printf("Combination and Permuation calculator. Find the Factorial (n!) for n and r and the factorial for n-r (example: 5! is 120 3! is 6 and 5-3 is 2 and 2! is 2)im sorry but i cannot do factorials as of 12/16/2026 and will be working to learn how\n");
    printf("1. Combination\n");
    printf("If i have n different items how many unique groups of r can i make where the order doesn't matter\n");
    printf("2. Permutations\n");
    printf("If i have n different items how many ways can i arrange r of them in a specific order\n");
    scanf("%d", &choice);

    switch(choice){
        case 1:
            printf("Enter n (number of different items)");
            scanf("%f", &n);
            printf("Enter r (number of unique groups)");
            scanf("%f", &r);
            printf("Enter n - r ! (like 5 - 3 = 2 and 2! is 2");
            scanf("%f", &t);
            
            result = n / (r * t);
            printf("If you have %.2f items, you can make %.2f groups of %.2f", n, result, r);
            break;
        case 2:
            printf("Enter n (number of different items)");
            scanf("%f", &n);
            printf("Enter r (number of unique groups)");
            scanf("%f", &r);
            printf("Enter n - r ! (like 5 - 3 = 2 and 2! is 2");
            scanf("%f", &t);
            break;
    }




    printf("\n");
    return 0;
}