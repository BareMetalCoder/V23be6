#include<stdio.h>
void main()
{
	int num,r,r1,sum,rev,rev1,count;
	printf("enter the number\n");
	scanf("%d",&num);
	
	for(rev=0;num;num/=10)
	{
		r=num%10;
		rev = rev*10 + r;
	}
		for(rev1=0,sum=0,count=0;rev;rev/=10)
		{
			r1=rev%10;
			count++;
			if(count<=4)
			sum+=r1;
		}
		printf("the sum is %d\n",sum);
}		


	/*int num,f,digit,i;
	printf("enetr the number\n");
	scanf("%d",&num);
	
	f=0;
	for(i=0;i<4;++i)

	{
		digit=num%10;
		f+=digit;
		num/=10;
	}
printf("num=%d\n",num);

	int sum,r,num,digit;
	printf("enter the number\n");
	scanf("%d",&num);

	for(sum=0,digit=0;num;num/10)
	{
		r=num%10;
		digit++;
		if(digit<=4)
		{
		sum+=r;
		}
	printf("sum=%d\n",sum);
	}

}*/
		

