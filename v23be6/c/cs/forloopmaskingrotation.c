#include<stdio.h>
void main()
{
	unsigned int num;
	int n,pos,i,r,s,j;
	printf("enter the number\n");
	scanf("%d",&num);
	printf("how many shiftes\n");
	scanf("%d",&n);
	printf("which shift do you want?..\n 1 for right shift 0 for left shift ..\n");
	scanf("%d",&s);

	printf("before the shift\n");
	pos=31;
	while(pos>=0)//using while loop
	{
		printf("%d",num>>pos&1);
		pos--;
	}
	//for(pos=31;pos>=0;pos--)
	//printf("%d",num>>pos&1);
	printf("\n");
	if (s==1)
	{
	for(i=0;i<n;i++)
	{
	//using left shift
		r=num&1;
		num=num>>1;
		if(r)
			num=num|1<<31;
	}
	}
else
{
	for(i=0;i<j;i++)
	{

	//using right shift		
		r=num>>31&1;
		num=num<<1;
			if(r)
				num=num|1;
	}
	}

	printf("after the shifts\n");
	for(pos=31;pos>=0;pos--)
	printf("%d",num>>pos&1);
	printf("\n");
		
}			
