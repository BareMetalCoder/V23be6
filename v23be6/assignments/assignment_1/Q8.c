//Q8. WAP sum of even digit of given number 
#include<stdio.h>
void main()
{

	int num,r,sum=0;
	printf("enter thye number\n");
	scanf("%d",&num);
	for(sum=0;num;num=num/10)
	{
		r=num%10;
		if(r%2==0)
		sum=sum+r;
	}
	printf("sum=%d",sum);
}


