#include<stdio.h>
int main()
{
	int s,h,m,time;
	printf("Enter your time in seconds");
	scanf("%d",&s);
	h=s/3600;
	time=s%3600;
	m=time/60;   //here we use time as divide by 60 denotes the rest uneven time which can not convert into hour
	time=time%60;
	printf("HOURS=%d\n",h);
	printf("MINUTES=%d",m);
	printf("TIME=%d",time);
	return 0;
}

