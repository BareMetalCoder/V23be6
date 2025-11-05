#include<stdio.h>
void main()
{
	int a[6];
	int i,j,c,ele;
	printf("enter the number\n");
	ele=sizeof(a)/sizeof(a[0]);
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	for(j=0,c=0;j<ele;j++)
	{
		for(i=2;i<a[j];i++)
		{
			if(a[j]%i==0)
			break;
//			if(a[j]==i)
//			c++;
		}

			if(a[j]==i)
			c++;
	}
	printf("c=%d",c);
}
