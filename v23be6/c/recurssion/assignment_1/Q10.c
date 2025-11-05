//q10
#include<stdio.h>
int rec_fun_sum_arr(int *a,int ele)
{
	static int half,i=0,sum=0;
	half=ele/2;
	if(i<half)
	{
		sum=sum+a[i];
		i++;
		return rec_fun_sum_arr(a,ele);
	}
	else 
	return sum;
}
void main()
{
	int a[6];
	int i,ele,half,n,sum=0,result;
	ele=sizeof(a)/sizeof(a[0]);
	printf("enter the array element\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);
	result=rec_fun_sum_arr(a,ele);
	printf("result=%d",result);
}

