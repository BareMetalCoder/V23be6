#include<stdio.h>
void main()
{
	int a[2][2],t[2][2],i,j,r1,c1;
	r1=c1=2;
	printf("enter the matrix else:\n");
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		scanf("%d",&a[i][j]);
	}
	printf("matrix is\n");
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		printf("%d ",a[i][j]);
		printf("\n");
	}
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		t[i][j]=a[j][i];
	}
	printf("trans matrix is \n");
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		printf("%d ",t[i][j]);
		printf("\n");
	}
}

