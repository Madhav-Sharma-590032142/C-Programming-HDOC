#include<stdio.h>
int main()
{
	int l,b,perimeter,area;
	printf("Enter your length");
	scanf("%d",&l);
	printf("Enter your breadth");
	scanf("%d",&b);
	perimeter=2*(l+b);
	printf("PERIMETER=%d",perimeter);
	area=l*b;
	printf("AREA=%d",area);
	return 0;
}

