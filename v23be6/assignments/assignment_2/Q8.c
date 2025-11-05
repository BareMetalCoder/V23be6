#include<stdio.h>
void main()
{
	int i,j,sum,temp,n1;
	for(i=1;i<=999;i++)
	{
	for(j=i,temp=1,sum=0;j;j=j/10)	
	{
        	n1=j%10;
		temp=n1*n1*n1;
		sum=sum+temp;

	}

	if(sum==i)
	{
	printf("i=%d\n",i);
	}
}
printf("\n");

}


