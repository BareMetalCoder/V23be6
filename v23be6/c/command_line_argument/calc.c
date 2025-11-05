#include<stdio.h>
#include<stdlib.h>
void main(int argc,char **argv)
{
	if(argc!=4)
	{
		printf("not in data\n");
		return;
	}
	int num1,num2;

	num1=atoi(argv[1]);
	num2=atoi(argv[3]);

	switch (argv[2][0])
	{
		case '+':printf("%d\n",num1+num2);
		break;
		
		case '-':printf("%d\n",num1-num2);
		break;

		case '/':printf("%d\n",num1/num2);
		break;

		case '*':printf("%d\n",num1*num2);
		break;
	}
}

