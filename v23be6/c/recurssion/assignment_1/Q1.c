//q1
#include<stdio.h>
int rec_fun_sum(int num)
{
static int sum=0,m;
		m=num%10;
		sum=sum+m;
		num=num/10;
		
		if(num)
		rec_fun_sum(num);
	else
	return sum;
}
void main()
{
	int num,r;
	printf("enter the number\n");
	scanf("%d",&num);
	r=rec_fun_sum(num);
	printf("r=%d\n",r);
}
	
