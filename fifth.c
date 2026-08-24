#include<stdio.h>
int main()
{
	int temp;
	float farenheit;
	printf("Enter your temperature in celsuis");
	scanf("%d",&temp);
	farenheit=temp*9/5+32;
	printf("your temprature in farenheit:%f",farenheit);
	return 0;
}

