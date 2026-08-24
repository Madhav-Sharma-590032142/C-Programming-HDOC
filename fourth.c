#include<stdio.h>
#define pi 3.14
int main()
{
	float area,circumference;
	int r;
	printf("Enter your radius");
	scanf("%d",&r);
	area=pi*r*r;
	printf("AREA OF CIRCLE=%f",area);
	circumference=2*pi*r;
	printf("CIRCUMFERENCE OF CIRCLE=%f",circumference);
	return 0;
}


