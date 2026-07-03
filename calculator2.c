#include <stdio.h>

int addNumbers(int a, int b){
	return a + b;
}

int subtractNumbers(int a, int b){
	return a - b;
}

int multiplyNumbers(int a, int b){
	return a * b;
}

double divideNumbers(double a, double b){
	return a / b;
}

int main(void){
	int a, b;
	char repeat;
	do{
		printf("Calculator\n-----------------------\n");
		printf("Enter number 1: ");
		scanf("%d", &a);
		printf("Enter number 2: ");
		scanf("%d", &b);
		printf("\nYour numbers are %d and %d\n\n", a, b);
		
		int choice;
		printf("Choose an option of what you want to do with the numbers:\n1 - addition\n2 - subtraction\n3 - multiplication\n4 - division");
		printf("\n-----------------------\noption: ");
		
		scanf("%d", &choice);
		
		switch (choice) {
		case 1:
			printf("The result of addition is: %d", addNumbers(a, b));
			break;
		case 2:
			printf("The result of subtraction is: %d", subtractNumbers(a, b));
			break;
		case 3:
			printf("The result of multiplication is: %d", multiplyNumbers(a, b));
			break;
		case 4:
			if(b == 0){
				printf("Cannot divide by zero!");
			}else
				printf("The result of division is: %.2lf", divideNumbers(a, b));
			break;
		default:
			printf("Wrong option!\n");
			break;
		}    
		
		printf("\nDo you want to continue? (y/n): ");
		scanf(" %c", &repeat);
		
	}while(repeat == 'y' || repeat == 'Y');
	
	printf("Thank you for using the calculator. :)");
	
	return 0;
}
