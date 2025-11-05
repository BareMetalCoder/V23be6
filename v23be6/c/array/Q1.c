#include<stdio.h>
void main()
{
	int i,j,t;
	int a[6]={1,2,3,4,5,6};
	int ele=sizeof(a)/sizeof(a[0]);
	for(i=0,j=ele-1;i<j;i++,j--)
	{
		t=a[i];
		a[i]=a[j];
		a[j]=t;
	}
	for(i=0;i<ele;i++)
	printf("%d",a[i]);
	printf("\n");
}
