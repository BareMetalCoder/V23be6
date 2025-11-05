#include<stdio.h>
void callbyvalue(int num)

{
	printf("int fun num %d &num %p\n",num,&num);
	num =200;
}
void main()
{
	int num=10;
	printf("before num=%d &num=%p\n",num,&num);
	callbyvalue(num);
	printf("after the num=%d &num=%p\n",num,&num);
}

