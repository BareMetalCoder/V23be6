#include<stdio.h>
void main()
{
	int ele,i,j,k,c;
	printf("enter the array size\n");
	scanf("%d",&ele);
	int a[ele];
	printf("enetr the array elements\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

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
	
	if(c==1)
//	for(i=0;i<ele;i++)
	printf("%d ",a[i]);
}
printf("\n");
}

