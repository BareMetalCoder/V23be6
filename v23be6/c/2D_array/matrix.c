#include<stdio.h>
void main()
{
	int a[2][2],b[2][2],r[2][2],i,j,k,r1,c1,r2,c2;
	r1=c1=r2=c2=2;
//	printf("enter the 1st matrix eles:\n");
//	for(i=0;i<r1;i++)
	
		printf("enetr the 1st matrix eles:\n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
			scanf("%d",&a[i][j]);
		}
	
		printf("enter the 2nd matrix eles:\n");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			scanf("%d",&b[i][j]);
		}
		printf("1st matrix is \n");
		for(i=0;i<r1;i++)
		{
				for(j=0;j<c1;j++)
				printf(" %d ",a[i][j]);
				printf("\n");
		}
		printf("2nd matrix is\n");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			printf(" %d ",b[i][j]);
			printf("\n");
		}
		if(c1==r2)
		{
			for(i=0;i<r1;i++)
			{
				for(j=0;j<c2;j++)
				{
					r[i][j]=0;

					for(k=0;k<c1;k++)
					r[i][j]+=a[i][k]*b[k][j];
				}
			}
			printf("mul of matrix is\n");
			for(i=0;i<r1;i++)
			{
				{
					for(j=0;j<c2;j++)
					printf(" %d ",r[i][j]);
					printf("\n");
				}
			}
		}
			else 
			{
				printf("mul not possible\n");
				return ;
			}
		}
	


