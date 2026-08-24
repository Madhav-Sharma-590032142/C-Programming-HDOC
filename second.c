#include<stdio.h>
int main()
{
	int num1,num2,product,sum,difference,quotient;
	printf("Enter your first number");
	scanf("%d",&num1);
	printf("Enter your second number");
	scanf("%d",&num2);
	sum=num1+num2;
	printf("SUM=%d",sum);
	product=num1*num2;
	printf("PRODUCT=%d",product);
	difference=num1-num2;
	printf("DIFFERENCE=%d",difference);
	quotient=num1/num2;
	printf("QUOTIENT=%d",quotient);
	return 0;
}

