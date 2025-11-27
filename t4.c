#include<stdio.h>
int main(){
	int ride_type;
	int rides_req;
	int dist;
	float fare;
	float surge_mult;
	
	printf("Enter 1 for Economy Ride, 2 For Business Ride and 3 for Luxury Ride \n");
	scanf("%d", &ride_type);
	
	printf("Enter distance in kms \n");
	scanf("%d", &dist);
	
		
	printf("Enter Number Of Rides Requested In Area \n");
	scanf("%d", &rides_req);
	
	
	switch(ride_type){
		case 1:
		fare = 50*dist;
		break;	
		
		case 2:
		fare = 100*dist;
		break;	
		
		case 3:
		fare = 200*dist;
		break;
		
		default:
		printf("Invalid Input");
				
}

	surge_mult = (sqrt(rides_req))/2;
	
	 if (surge_mult > 3){
		surge_mult = 3;
	 }
	 
	 fare = fare*surge_mult;
	 
	 printf("Total Fare is %.2f", fare);
	 
	 return 0;
}
        
        
 
