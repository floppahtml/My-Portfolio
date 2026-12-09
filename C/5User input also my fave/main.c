#include <stdio.h>
#include <string.h>
int main(){
    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";


    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade);

    getchar();
    printf("Enter your full name: ");
    //scan f cant understand spaces f gets can tho
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1] = '\0';

    printf("%s\n", name);
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
    //that keeps the terminal text and printf text separate by a line on linux
    printf("\n");
    return 0;
}