//q6
#include<stdio.h>
int rec_fun_perfect(int num)
{
	static int sum=0,rem=0,i=1;

	if(i<num)
		
		rem=num%i;
		if(rem==0)
		sum=sum+i;
	i++;
	if(i<num)
	return rec_fun_perfect(num);
	else
	return sum;
	
}
void main()
{
	int result,num;
	printf("Enter the number\n");
	scanf("%d",&num);
	result=rec_fun_perfect(num);
	if(result==num)
	printf("perfect\n");
	else
	printf("not perfect\n");

}

