//q5
#include<stdio.h>
int rec_fun_rev(int num,int rev)
{
	int r;
	if(num)
	{
	r=num%10;
	rev=rev*10+r;
	return rec_fun_rev(num/10,rev);
}
}

void main()
{
	int num,result;
	printf("enter the number\n");
	scanf("%d",&num);

	result=rec_fun_rev(num,0);
	printf("result=%d",result);
}

