#include<stdio.h>
struct coding
{
	short int z;
	int a,b;
	char c;
};
int main()
{
	struct coding v;
	printf("%lu \n",sizeof(v));
}
