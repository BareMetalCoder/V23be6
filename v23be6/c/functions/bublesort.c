#include<stdio.h>
void print(int *a,int ele);
void bubblesort(int *a,int ele)

{
	int i,j,t;
	for(i=0;i<ele-1;i++)
	{
		for(j=0;j<ele-1-i;j++)
		{
			if(a[j]>a[j+1])
			{
				t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
			}
		}
	}
}
void main()
{
	int a[5]={10,20,5,63,54},ele;
	ele=sizeof(a)/sizeof(a[0]);
	bubblesort(a,ele);
	print(a,ele);
}
void print(int *a,int ele)
{
	int i;
	for(i=0;i<ele;i++)
	printf("%d ",a[i]);

}
