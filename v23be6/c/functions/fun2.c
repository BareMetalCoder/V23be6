#include<stdio.h>
void print_binary(int);
int count_bits_set(int);
void main()
{
	int num,c;
	printf("enter the number...\n");
	scanf("%d",&num);
	print_binary(num);
	c= count_bits_set(num);
	printf("\nc=%d\n",c);
}
int count_bits_set(int num)
{
	int pos,c;
	for(pos=0,c=0;pos<=31;pos++)
		if(num>>pos&1)
		c++;
		return c;
}
void print_binary(int n)
{
	int pos;
	for(pos=31;pos>=0;pos--)
	printf("%d",n>>pos&1);
}




