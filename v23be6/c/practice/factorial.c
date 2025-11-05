//factorial
#include<stdio.h>
void main()
{
	int n1,n2,i,fact,j;
	printf("enter the numbes\n");
	scanf("%d %d",&n1,&n2);
	
	for(i=n1;i<n2;i++)
	{
		for(j=i,fact=1;j>0;j--)
		{
			fact=fact*j;
		}
	printf("%d %d \n",n1,fact);
	}
}

