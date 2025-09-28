#include <stdio.h>
#include <string.h>
int main()
{
	char username [50];
	char password [50];
	char correctUsename [50] = "user123";
	char correctPassword [50] = "1234";	
	
	printf("Enter your username: ");
	scanf(" %s", username);
	
	if (strcmp(username , correctUsename) ==0) {
		printf("Enetr your password: ");
		scanf(" %s", password);
		
		if (strcmp(password , correctPassword) ==0) {
			printf("Login successful!\n");
		} else {
			printf("Incorrect Password\n");
		}
	} else {
		printf("User not found\n");
	}
	
	return 0;
}
