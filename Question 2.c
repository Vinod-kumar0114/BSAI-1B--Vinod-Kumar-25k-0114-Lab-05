#include <stdio.h>
int main()
{
	int power;
	char lightColor;
	
	printf("Is power On or Off? (1 = On)\n");
	scanf("%d", &power);
	
	if (power==1) {
		printf("Is the light color Red, Yellow, or Green\n");
		scanf(" %c", &lightColor);
		
		if (lightColor== 'R' || lightColor== 'r') {
			printf("Stop\n");
		} else if (lightColor== 'Y' || lightColor== 'y') {
			printf("Caution\n");
		} else if (lightColor== 'G' || lightColor== 'g') {
			printf("Go\n");
		}
		
	} else {
		printf("Signal Off\n");
	}
	
	return 0;
}
