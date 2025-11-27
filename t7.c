#include<stdio.h>
#include<math.h>
int main(){
	int ride_type;
	int rides_req;
	float dist;
	float fare;
	float surge_mult;
	int discount;
	int loyalty;
	int driver_rating;
	float dist_from_passenger;
	int pass_age;
	float acc_balance;
	int elig;
	int driverassign;
	
	printf("Enter Your Age \n");
	scanf("%d", &pass_age);
	
	printf("Enter Your Account Balance \n");
	scanf("%f", &acc_balance);
	
	if(pass_age<21 || acc_balance<200){
		printf("You are not eligible for the ride");
		return 0;
	}
	
	printf("Enter 1 for Economy Ride, 2 For Business Ride and 3 for Luxury Ride \n");
	scanf("%d", &ride_type);
	
	printf("Enter distance in kms \n");
	scanf("%f", &dist);
	
		
	printf("Enter Number Of Rides Requested In Area \n");
	scanf("%d", &rides_req);
	
	printf("Enter Your Loyalty Points \n");
	scanf("%d", &loyalty);
	
		
	printf("Enter driver rating from (1-5) \n");
	scanf("%d", &driver_rating);
	
	printf("Enter driver distance from you \n");
	scanf("%f", &dist_from_passenger);
	
	
	if(pass_age>21 && acc_balance>200){
	
	elig=1;
	
	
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
	 
	if(loyalty>1000){
		discount = 20;
		fare = fare*0.8;
	}else{
		discount = 5;
		fare= fare*0.95;
	}
	
	if(driver_rating>=4 && dist_from_passenger<=5){
		driverassign = 1;
		
	}
	else if(driver_rating>=3 && dist_from_passenger<=10){
		driverassign = 2;
	}
	else{
		printf("No Suitable Driver Available");
	}
	
}
	printf("---Your Ride Summary Is:--- \n");
	if(elig==1){
		printf("Passenger is Eligible For The Ride \n");
	}
	if(driverassign == 1){
		printf("Top Driver Assigned \n");
		
	}
	else if(driverassign==2){
		printf("Average driver assigned \n");
	}
	

	printf("Your discount is: %d%%\n", discount);
	 printf("Surge Multiplier is %.2f \n ", surge_mult );
	printf("Total Fare is %.2f \n", fare);

    return 0;
}
