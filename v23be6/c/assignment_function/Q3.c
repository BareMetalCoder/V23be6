//delete the first bit in all element 
#include<stdio.h>
void del_fun(int *a,int ele)
{
	int n,sum,i,j,r,rev,b[5],k;
	for(i=0;i<ele;i++)
	{
		for(rev=0,j=a[i];j;j/=10)
		{	
			r=j%10;
			rev=rev*10+r;
			
		}
		rev=rev/10;
		for(sum=0,n=rev;n;n/=10)
		{
			k=n%10;
			sum=sum*10+k;
		}
		b[i]=sum;
		
		
	}
	for(i=0;i<ele;i++)
	printf("%d ",b[i]);
}

void main()
{
	int a[5],ele;
	int i;
	ele=sizeof(a)/sizeof(a[0]);

	printf("enter the element of array\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);
	
	del_fun(a,ele);
	printf("\n");
}

