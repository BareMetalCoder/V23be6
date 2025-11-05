#include<stdio.h>
void print(int *a,int ele);
void selection_sort(int *a,int ele)
{
	int i,j,t;
	for(i=0;i<ele-1;i++)
	{
		for(j=i+1;j<ele;j++)
		{
			if(a[i]>a[j])
			{
				t=a[i];
				a[i]=a[j];
				a[j]=t;
			}
		}
	}
}
void main()
{
	int a[5]={10,20,5,63,54},ele;
	ele=sizeof(a)/sizeof(a[0]);
	selection_sort(a,ele);
	print(a,ele);
}
void print(int *a,int ele)
{
	int i;
	for(i=0;i<ele;i++)
	printf("%d \n",a[i]);
}


