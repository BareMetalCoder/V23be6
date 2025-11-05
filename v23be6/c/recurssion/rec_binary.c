#include<stdio.h>
void print(int);
void main()
{
	int num;
	printf("eneter thye number");
	scanf("%d",&num);
	print(num);
	printf("\n");
	print(num);
	printf("\n");
}
void print(int n)
{
	static int pos=31;
	if(pos>=0)
	{
		printf("%d",n>>pos&1);
		pos--;
		print(n);
	}
	else
	pos=31;
}

