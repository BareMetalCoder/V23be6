#include<stdio.h>
void main()
{
	int a[6];
	int ele,l,n,i,j,t;
	printf("enter the number\n");
	ele=sizeof(a)/sizeof(a[0]);
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	for(i=0,j=ele-1;i<j;i++,j=1)
	{
	t=a[i];
	a[i]=a[j];
	a[j]=t;
	}

	for(i=0;i<ele;i++)
	printf("%d ",a[i]);
	printf("\n");
}
