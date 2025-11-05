#include<stdio.h>
void main()
{
	 int sum,num,r;
	 printf("enter the number\n");
	 scanf("%d",&num);
	 
	 for(sum=0;num;num=num/10)
	 {
	 	r=num%10;
		if(num%2==0)
		sum=sum+r;
	}
	printf("sum=%d\n",sum);
}

