#include<stdio.h>
#include<math.h>

int main(){
	int rides_req;
	float surge_mult;
	
	
	printf("Enter Number Of Rides Requested In Area \n");
	scanf("%d", &rides_req);
	
	
	surge_mult = (sqrt(rides_req))/2;
	
	 if (surge_mult > 3)
        surge_mult = 3;
        
        printf("Surge Multiplier is %.2f ", surge_mult );
        
        return 0;
	
}
