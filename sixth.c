#include<stdio.h>
int main()
{
	int a,b,temp;
	printf("Enter your first number");
	scanf("%d",&a);
	printf("Enter your second number");
	scanf("%d",&b);
	temp=a;
	a=b;
	b=temp;
	printf("New value of a=%d and New value of b=%d /n",a,b);
	return 0;
}


