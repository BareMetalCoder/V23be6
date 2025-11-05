#include<stdio.h>
void main()
{
 	int num,rev,r;
	printf("enter thye number\n");
	scanf("%d",&num);
	for(rev=0;num;num=num/10)
	{
		r=num%10;
		rev=rev*10+r;


	}
	printf("rev=%d",rev);
}
		 
