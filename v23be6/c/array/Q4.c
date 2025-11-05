#include<stdio.h>
void main()
{
	int i,j,k,ele;
	printf("enter the size of array\n");
	scanf("%d",&ele);
	int a[ele];
	printf("enter the elements\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	for(i=0;i<ele;i++)
	{
		for(j=i+1;j<ele;j++)
		{
			if(a[i]==a[j])
			{
				for(k=j;k<ele;k++)
				a[k]=a[k+1];
				ele--;
				j--;
			}
		}
	}
	for(i=0;i<ele;i++)
	{
		printf("%d",a[i]);
	}
	printf("\n");
}

