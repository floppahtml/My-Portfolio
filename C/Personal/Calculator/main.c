#include <stdio.h>

int main(){
	//calculator
	int x;
	int y;
	int z;
	char func = '\0';
	printf("Enter in first number: ");
	scanf("%d", &x);
	
	printf("Enter in second number: ");
	scanf("%d", &y);
	
	printf("add, subtract, multiply, or divide?\n\n");
	
	printf("A) Add\n");
	printf("S) Subtract\n");
	printf("M) Multiply\n");
	printf("D) Divide\n");

    scanf(" %c", &func);

    if(func == 'a' || func == 'A'){
        z = x + y;
        printf("%d", z);
    }
    else if(func == 's' || func == 'S'){
        z = x - y;
        printf("%d", z);
    }
    else if(func == 'm' || func == 'M'){
        z = x * y;
        printf("%d", z);
    }
    else if(func == 'd' || func == 'D'){
        z = x / y;
        printf("%d", z);
    }
    printf("\n\n");
	return 0;
}