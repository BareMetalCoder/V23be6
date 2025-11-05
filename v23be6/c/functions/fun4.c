#include<stdio.h>
int armstrong_print(int);
void main()
{
	int num,temp;
	printf("enter the number...\n");
	scanf("%d",&num);
	num=armstrong_print(num);
//	if(temp==num)
//	printf("armstrong...\n");
}
int armstrong_print(int num)
	{
		int i,r,sum,temp;
		{
		temp=num;
		while(num>0)
		{
		r=num%10;
		sum=sum+(r*r*r);
		num=num/10;
		if(temp=sum)
		printf("armstrong..\n");
		}
	//	if(num==temp)
	//	printf("s");

	}
}
			
