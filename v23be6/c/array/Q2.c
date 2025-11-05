#include<stdio.h>
void main()
{
	int pos,i,j,size;
	printf("enter the size of array\n");
	scanf("%d",&size);
	int a[size];
	printf("enter the elements\n");
	for(i=0;i<size;i++)
	scanf("%d",&a[i]);
	printf("enetr the position\n");
	scanf("%d",&pos);

	for(i=pos;i<size;i++)
	{
		a[i]=a[i+1];
	}
	if(pos<size)
	{
		for(i=0;i<size-1;i++)
		printf("%d ",a[i]);
		printf("\n");
	}
	else
	{
		
		for(i=0;i<size;i++)
		printf("%d ",a[i]);
		printf("\n");
	}
}


