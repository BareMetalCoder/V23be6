//WAP in c function to add all elements of array store resu8lts in another array

#include<stdio.h>
void rev_fun(int *a,int *b,int ele)
{
	int i,j,r,add;
	for(i=0;i<ele;i++)
	{
		for(j=a[i],add=0;j;j=j/10)
		{	
			r=j%10;
			add=add+r;
		}
		
	b[i]=add;
	}
	for(i=0;i<ele;i++)
	printf("%d ",b[i]);
}

void main()
{
	int a[5],b[5],ele;
	int i;
	ele=sizeof(a)/sizeof(a[0]);

	printf("enter the element of array\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);
	
	rev_fun(a,b,ele);
	//printf("%d\n",b[i]);
	printf("\n");
}

