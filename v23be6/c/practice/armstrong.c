//armstrong
#include<stdio.h>
void main()
{
	int n1,n2,i,j,k,c,count,arm,sum,r;
	printf("enter the numbers\n");
	scanf("%d %d",&n1,&n2);
	for(i=n1;i<n2;i++)
	{
		for(j=i,c=0;j;j=j/10)
		{
			c++;
		}
		for(k=i,sum=0;k;k=k/10)
		{
			for(count=c,arm=1,r=k%10;count;count--)
			{
				arm=arm*r;
			}
			sum=sum+arm;
			
		}
	if(i==sum)
	printf("%d\n",i);
	}
	
}
