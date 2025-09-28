#include <stdio.h>
int main ()
{
	int prerequisite, course;
	
	printf("Do you have prerequisite? (1 for yes , 0 for not): ");
	scanf(" %d", &prerequisite);
	
	printf("\nIs the course full? (1 for not full , 0 for full): ");
	scanf(" %d", &course);
	
	if (prerequisite==1 && course==1) {
		printf("\nEnrolled Successfully!\n");
	} 
	else if (prerequisite==0 && course==0) {
		printf("\nCannot enroll: prerequisite missing and course is full.\n");
	}
	else if (prerequisite==0){
	    printf("\nCannot enroll: prerequisite missing\n");
    } 
	else if (course==0){
	    printf("\nCannot enroll: course is full\n");
	} 
	else {
		printf("\nError! Please enter answer with 0 or 1\n");
	}
	
	return 0;
}
