#include<stdio.h>
int main(){
	int ride_type;
	char dist;
	int base_fare= 0;
	
	printf("Enter 1 for Economy Ride, 2 For Business Ride and 3 for Luxury Ride \n");
	scanf("%d", &ride_type);
	
	printf("Type 's' for short distance travel and long for 'l' distance travel \n");
	scanf(" %c",&dist);
	
	switch(ride_type){
		case 1:
		
			
		    if (dist == 's' || dist == 'S'){
			base_fare=100;	
			}
			else if(dist == 'l' || dist == 'L'){
			base_fare=300;		
			}
			else{
				printf("Invalid input (Type correctly)");
			}
			
		break;
				
		case 2:
			
			
		 if (dist == 's' || dist == 'S'){
			base_fare=100;	
			}
			else if(dist == 'l' || dist == 'L'){
			base_fare=300;		
			}
			else{
				printf("Invalid input (Type correctly)");
			}
			break;
			
		case 3:
				
			
		 if (dist == 's' || dist == 'S'){
			base_fare=100;	
			}
			else if(dist == 'l' || dist == 'L'){
			base_fare=300;		
			}
			else{
				printf("Invalid input (Type correctly)");
			}
			break;
			
		default:
			printf("Invalid Input");
			
	}
	
	printf("\nYour base fare for the ride is %d", base_fare);
	
	return 0;
}
