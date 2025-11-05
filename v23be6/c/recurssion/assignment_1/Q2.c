//q2
#include<stdio.h>
int rec_fun_count(int num)
{
	int count,s;
	if(num)
	{
		s=num%10;
		if(s<6)
		count=1;
		else
		count=0;
		return count+rec_fun_count(num/10);
	}
}
void main()
{
	int num,r;
	printf("enter the number\n");
	scanf("%d",&num);
	
	r=rec_fun_count(num);
	printf("r=%d\n",r);
}
