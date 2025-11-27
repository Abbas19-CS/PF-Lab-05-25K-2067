#include<stdio.h>
int main(){
	int pass_age;
	float acc_balance;
	
	printf("Enter Your Age \n");
	scanf("%d", &pass_age);
	
	printf("Enter Your Account Balance \n");
	scanf("%f", &acc_balance);
	
	if(pass_age<21){
		printf("Not eligible for ride (underage)");
		
	}
	else if(acc_balance < 200){
		printf("Not eligible (insufficient balance)");
		
	}
	else{
		printf("Eligible for ride");
	}
	return 0;
}
