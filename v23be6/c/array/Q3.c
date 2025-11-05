#include<stdio.h>
void main()
{
	int pos,n,i,ele;
	int a[7]={1,2,3,4,5,6};
	printf("enter the number\n");
	scanf("%d",&n);

	printf("enter the position to add\n");
	scanf("%d",&pos);

	ele=sizeof(a)/sizeof(a[0]);

	for(i=ele;i>=pos;i--)
	{
		a[i+1]=a[i];
	}
	a[pos]=n;
	for(i=0;i<ele;i++)
	printf("%d ",a[i]);
	printf("\n");
}
		

