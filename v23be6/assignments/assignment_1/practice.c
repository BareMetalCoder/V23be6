#include<stdio.h>
void main()
{
	int num,r,rev;
	printf("enetr the number");
	scanf("%d",&num);
	for(rev=0; num; num/=10)
	{
		r = num%10;
		r xev = rev*10+r;
	}
	printf("%d",rev);
}
