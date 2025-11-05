#include<stdio.h>
int rec_fun_rev(int num);
void rec_fun_binary(int num);
void main()
{
	int num,pos;
	printf("enter the number\n");
	scanf("%d",&num);

	rec_fun_binary(num);

	printf("\n");
	int num1=rec_fun_rev(num);

	printf("printing numbers after reev\n");
	for(pos=31;pos>=0;pos--)
	printf("%d",num>>pos&1);
	printf("\n");
}
void rec_fun_binary(int num)
{
	static int pos=31;
	if(pos>=0)
	{
		printf("%d",num>>pos&1);
		pos--;
		rec_fun_binary(num);
	}
}
int rec_fun_rev(int num)
{
	static int i,j=31;
	{
	if(i<j)

	{
		if((num>>i&1)!=(num>>j&1))
		{
			num=num^1<<i;
			num=num^1<<j;
		}
		i++;
		j--;
		rec_fun_rev(num);
	}
	else
	return num;
}
}

