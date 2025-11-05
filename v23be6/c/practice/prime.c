//prime
#include<stdio.h>
void main()
{
	int n1,n2,i,j,flag=0;
	printf("enter the number\n");
	scanf("%d %d",&n1,&n2);

	for(i=n1;i<n2;i++)
	{
		for(j=2;j<i;j++)
		{
			if(i%j==0)
			break;
		}
	
		if(i==j)
		{
			flag++;
			{
			if(flag%2==1)
			printf("%d \n",i);
			}
		}
	}
}
