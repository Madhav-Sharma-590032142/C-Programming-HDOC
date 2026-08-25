#include<stdio.h>
#include<math.h>
int main()
{
	float SI,CI,p,r,t;
	printf("Enter your principal amount");
	scanf("%f",&p);
	printf("Enter your time period");
	scanf("%f",&t);
	printf("Enter your rate of interest");
	scanf("%f",&r);
	SI=(p*r*t)/100;
	printf("Simple Intrest=%f",SI);
	CI=p*pow(1+r/100,t)-p;
	printf("Compound intrest=%f",CI);
	return 0;
}
