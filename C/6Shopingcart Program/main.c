#include <stdio.h>
#include <string.h>

int main(){
    //SHOPING CART

    char item[50] = "";
    float price = 0.0f;
    int qtty = 0;
    char currency = '$';
    float total = 0.0f;

    printf("What item would you like to buy: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item)-1]='\0';
    printf("What is the price for each item: ");
    scanf("%f", &price);
    printf("How many of those items would you like: ");
    scanf("%d", &qtty);

    total = price * qtty;

    printf("\nYou have bought %d %s(s)\n", qtty, item);
    printf("Your total is: %c%.2f\n", currency, total);



    return 0;
}