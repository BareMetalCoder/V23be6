#include<stdio.h>
void main()
{
	int i,j,k,c,ele,n;
	printf("enter the size of array\n");
	scanf("%d",&ele);
	int a[ele];

	printf("enter the array element\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);
	printf(" the array element :");

	for(i=0;i<ele;i++)
	{
		for(j=i+1,c=1;j<ele;j++)
		{
			if(a[i]==a[j])
			{
				
				for(k=j;k<ele;k++)
				a[k]=a[k+1];
				j--;
				ele--;
				c++;
			}
		}
	
	//if(c>1)
	if(c==1)
	printf("%d ",a[i]);

//	printf("%d->%dtimes ",a[i],c);
	}
	printf("\n");
}
