#include<stdio.h>
void main()
{
	int a[6];
	int ele,i,t;
	printf("enter the array elements\n");
	ele=sizeof(a)/sizeof(a[0]);
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	for(i=0;i<ele;i=i+2)
	{
		t=a[i];
		a[i]=a[i+1];
		a[i+1]=t;
	}
	for(i=0;i<ele;i++)
	printf("%d ",a[i]);
	printf("\n");
}
