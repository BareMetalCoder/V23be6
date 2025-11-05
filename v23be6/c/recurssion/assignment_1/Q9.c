//q9
#include<stdio.h>
int rec_fun_arr(int *a,int ele)
{
	static int c=0,i=0;
	if(i<ele)
	{
	if(a[i]>39 && a[i]<99)
	c++;
	i++;
	return rec_fun_arr(a,ele);
	}
	else
	return c;
}
void main()
{
	int a[6],i,ele,c=0,result;
	ele=sizeof(a)/sizeof(a[0]);
	printf("enter the number\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);
	result=rec_fun_arr(a,ele);
	printf("result=%d\n",result);
}


