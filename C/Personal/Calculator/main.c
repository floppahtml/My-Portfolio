#include <stdio.h>

int main(){
	//calculator
	int x;
	int y;
	int z;
	int func = 0;
	printf("Enter in first number: ");
	scanf("%d", &x);
	
	printf("Enter in second number: ");
	scanf("%d", &y);
	
	printf("add, subtract, multiply, or divide?\n\n");
	
	printf("1) Add\n");
	printf("2) Subtract\n");
	printf("3) Multiply\n");
	printf("4) Divide\n");

    scanf(" %c", &func);

    if(func = 1){
        z = x + y;
        printf("%d", z);
    }
    else if(func == 2){
        z = x - y;
        printf("%d", z);
    }
    else if(func == 3){
        z = x * y;
        printf("%d", z);
    }
    else if(func == 4){
        z = x / y;
        printf("%d", z);
    }
    printf("\n\n");
	return 0;
}