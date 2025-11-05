//strong armstrong number count 
#include<stdio.h>
int armstrong(int *a,int ele)
{
	int i,j,sum,r,num,count=0,mul,temp,l,c;
	for(i=0;i<ele;i++)
	{
		num=a[i];
		for(c=0,num;num;num/=10,c++);	
		for(sum=0,temp=a[i];temp;temp/=10)
		{

			r=temp%10;
			mul=1;
			for(l=0;l<c;l++)
			{
				mul=mul*r;
			}
			sum=sum+mul;
			
		}
		if(sum==a[i])
		count++;

		}
		return count;


	}
	
int strong(int *a,int ele)
{
	int i,j,r,fact,sum,c=0;
	
		for(i=0;i<ele;i++)
		{ 
		j=a[i];
			for(sum=0;j;j=j/10)
			{
				r=j%10;
				
				for(fact=1;r>1;r--)
				{
				fact=fact*r;
				}
				sum=sum+fact;
				
			}
			if(sum==a[i])
			c++;
			
		}
		return c;
	}



void main()
{
	int a[6],ele,i,k,c,d;
	ele=sizeof(a)/sizeof(a[0]);

	printf("enter the array number\n");
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	k=armstrong(a,ele);
	printf("this time armstrong numbers %d\n",k);
	d=strong(a,ele);
	printf("this time strong numbers %d\n",d);

}



