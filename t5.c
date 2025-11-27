#include<stdio.h>
int main(){
	int discount;
	int loyalty;
	
	printf("Enter Your Loyalty Points \n");
	scanf("%d", &loyalty);
	
	discount = (loyalty>1000) ? 20 : 5;
	
	printf("Your discount is: %d%%\n", discount);
	
	return 0;
}
