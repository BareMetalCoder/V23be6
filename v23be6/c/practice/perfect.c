//perfect
#include<stdio.h>
void main()
{
	int n1,n2,i,sum,j,flag=1;
	printf("enter the number\n");
	scanf("%d %d",&n1,&n2);

	for(i=n1;i<n2;i++)
	{
		for(j=1,sum=0;j<i;j++)
		{
			if(i%j==0)
			sum=sum+j;
		}
	if(i==sum)
	{
	flag++;
	if(flag%2==0)
	printf("%d ",i);
	}
}
}
