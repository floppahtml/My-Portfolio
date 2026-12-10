#include <stdio.h>
# include <stdbool.h>
# include <string.h>
int main(){

    
    char name[50] = "";
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    if(strlen(name) == 0){
        printf("You did not enter in your name");
    }
    else{
        printf("Hello %s", name);
    }
    
    
    
    
    
    
    
    
    
    
    
    
    /*bool isStudent = true;

    if(isStudent){
        printf("You are a student");
    }
    else{
        printf("You are not a student");
    }
    */
    /*
    int age = 0;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age >= 65){
        printf("You are a senior");
    }
    else if(age >= 18){
        printf("you are an adult");
    }
    else if(age < 0){
        printf("You havent been born yet... how are you on a computer?");
    }
    // use == to mean "is equal to" not to asign 
    else if(age == 0){
        printf("You are a newborn... again i ask how you have a computer who do you work for?");
    }
    else{
        printf("You are a child");
    }*/
    








    printf("\n");
    return 0;
}