#include<stdio.h>
void main()
{
	int a[]={2,2,3,4,145,40};
	int i,j,r,c,fact,num,sum;
	for(i=0,c=0;i<6;i++)
	{
		for(num=a[i],sum=0;num;num/=10)
		{
			fact=1;
			r=num%10;
			for(j=r;j>=1;j--)
			fact=fact*j;
			sum=sum+fact;
		}
		if(sum==a[i]) 
		{
			printf("%d ",a[i]);
			c++;
		}
	}
	printf("count=%d\n",c);
}

