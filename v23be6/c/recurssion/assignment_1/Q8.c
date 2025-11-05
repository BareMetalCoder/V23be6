//q8
#include<stdio.h>
int rec_fun_prime(int num,int count)
{
	static int i=1; 	
	if(i<=num)
	
		if(num%i==0)
		count++;
		i++;
	if(i<=num)
	return rec_fun_prime(num,count);
	else
	return count;
	
	
}
void main()
{
	int i,num,count=0,result;
	printf("Eneter the number\n");
	scanf("%d",&num);
	result=rec_fun_prime(num,0);
	if(result==2)
	printf("yes prime\n");
	else
	printf("not prime\n");

}

