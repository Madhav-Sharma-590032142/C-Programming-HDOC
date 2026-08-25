#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter your first number");
	scanf("%d",&a);
	printf("Enter your second number");
	scanf("%d",&b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf("New value of a=%d and New value of b=%d/n",a,b);
	return 0;
}


