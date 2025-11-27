#include<stdio.h>
int main(){
	int driver_rating;
	int dist;
	
	printf("Enter driver rating from (1-5) \n");
	scanf("%d", &driver_rating);
	
	printf("Enter driver distance from you \n");
	scanf("%d", &dist);
	
	if(driver_rating>=4 && dist<=5){
		printf("Top driver nearby");
		
	}
	else if(driver_rating>=3 && dist<=10){
		printf("Average driver assigned");
	}
	else{
		printf("No suitable driver available");
	}
	return 0;
}
