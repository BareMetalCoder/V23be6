//q7
#include<stdio.h>
int rec_fun_count(int num)
{
	static int c=0,pos=31;
	if(pos>=0)
	{
	
	if((num>>pos&1))
	{
	c++;
	pos--;
	return 1+rec_fun_count(num);
	}
	else
	{
	pos--;
	return 0+rec_fun_count(num);
	}
	}
	else 
	return 0;
	
}
void main()
{
	int num;
	printf("enter tyhe number\n");
	scanf("%d",&num);

	int result=rec_fun_count(num);
	printf("result=%d\n",result);
}

