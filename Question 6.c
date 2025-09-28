/*{
	char room, action;
	
	printf("Enter room (L for Living Room , K for Kitchen): ");
	scanf(" %c", &room);
	
	if (room== 'L'|| room=='L') {
		printf("\nEnter action ('L' for Lights, 'T' for Thermostat): ");
		scanf(" %c", &action);
		
		if (action=='L' || action=='l') {
			printf("\nAdjusting ambient lighting\n");
			
		} else if (action=='T' || action=='t') {
			printf("\nSetting living room temperature\n");
		} else {
			printf("\nIncorrect labelling\n");
		}
		
	} else if (room== 'K'|| room=='k') {
		printf("\nEnter action ('L' for Lights, 'T' for Thermostat): ");
		scanf(" %c", &action);
		
		if (action=='L' || action=='l') {
			printf("\nTurning on bright task lighting\n");
			
		} else if (action=='T' || action=='t') {
			printf("\nSetting kitchen temperature\n");
		} else {
			printf("\nIncorrect labelling\n");
		}
	} else {
		printf("\nIncorrect labelling\n");
	}
	
	return 0;
}*/

#include <stdio.h>
int main()
{
	char room, action;
	
	printf("Enter room (L for Living Room , K for Kitchen): ");
	scanf(" %c", &room);
	
	switch (room) {
		case 'L': 
		case 'l':
		printf("\nEnter action ('L' for Lights, 'T' for Thermostat): ");
		scanf(" %c", &action);
		
		    switch (action) {
			    case 'L':
			    case 'l':
				    printf("\nAdjusting ambient lighting\n");
				    break;
			    case 'T':
			    case 't':	
				    printf("\nSetting living room temperature\n");
				    break;
			    default: printf("\nIncorrect labelling\n");
			    break;
		    }
		    break;
		
		case 'K':
		case 'k': 
		printf("\nEnter action ('L' for Lights, 'T' for Thermostat): ");
		scanf(" %c", &action);
		    switch (action) {
			    case 'L':
			    case 'l':	
				    printf("\nTurning on bright task lighting\n");
				    break;
			    case 'T':
			    case 't':
				    printf("\nSetting kitchen temperature\n");
				    break;
			    default: printf("\nIncorrect labelling\n");
			    break;
		    }
		    break;
		default: printf("\nIncorrect labelling\n");
		break;
	}
	
	return 0;
}
