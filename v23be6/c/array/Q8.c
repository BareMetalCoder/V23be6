#include<stdio.h>
void main()
{
	int ele,i,sum,j,c;
	printf("enter the array size\n");
	scanf("%d",&ele);
	int a[ele];
	printf("enter the array elements\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	for(i=0,c=0;i<ele;i++)
	{
		for(j=1,sum=0;j<a[i];j++)
		{
			if(a[i]%j==0)
			sum+=j;
		}
		if(sum==a[i])
		{
			printf("%d ",a[i]);
			c++;
		}
	}
	printf("count=%d\n",c);
}	
