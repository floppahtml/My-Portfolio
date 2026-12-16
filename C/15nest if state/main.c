#include <stdio.h>
#include <stdbool.h>

int main(){

    float price = 10.0;
    bool isStudent = false;  //10% dis
    bool isSenior = true; //20% dis

    //30% dis if both true

    if(isStudent){
        if(isSenior){
            printf("You get a student discount of 10%%\n\n");
            printf("You get a senior discount of 20%%\n\n");
            price *= 0.7;
        }
        else{
            printf("You get a student discount of 10%%\n\n");
            price *= .9;
        }
    }
    else{
        if(isSenior){
        printf("You get a senior discount of 20%%\n\n");
        price *= .8;
        }
    }

    printf("The Price of a ticket is: $%.2f\n\n", price);






    return 0;
}