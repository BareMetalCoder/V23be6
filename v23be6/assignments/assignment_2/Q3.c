//Q3. WAP to print and count palindroma number between 51 to 151 
#include<stdio.h>
void main()
{
	int rev, i, r, count, temp;

	for(i=51,count=0; i<=151; i++)
	{
		temp = i;
		for(rev=0; temp; temp/=10)
		{
			r = temp%10;
			rev = rev*10+r;
		}
		if(i==rev)
		{
			printf("%d ",i);
			count++;
		}
	}
	printf("\n");
	printf("count = %d",count);
}
