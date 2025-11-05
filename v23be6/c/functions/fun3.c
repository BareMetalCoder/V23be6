#include<stdio.h>
int Check_prime(int);
void main()
{
	int num,r;
	printf("enter the number...\n");
	scanf("%d",&num);
	r=Check_prime(num);
	if(r==1)
	printf("yes it is prime...\n");
	else 
	printf("not prime...\n");
}
int Check_prime(int n)
{
	int i;
	for(i=2;i<n;i++)
	if(n%i==0)
	break;
	if(i==n)
	return 1;
	else 
	return 0;
}

