#include <stdio.h>
int main()
{
	int a, b, c, discriminent;
	
	printf("This is the Quadratic equation: ax^2 + bx + c\n");
	printf("Input a= ");
	scanf("%d", &a);
	printf("Input b= ");
	scanf("%d", &b);
	printf("Input c= ");
	scanf("%d", &c);
	
	discriminent = b*b-4*a*c;
	
	if (discriminent > 0) {
		printf("Two real roots");
	} else if (discriminent == 0) {
		printf("One real root");
	} else {
		printf("Imaginary roots");
	}
	
	return 0;
}
