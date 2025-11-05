#include<stdio.h>
#pragma pack(1)
struct coding
{
	int a,b;
	char c;
};
int main()
{
	struct coding v;
	printf("%lu\n",sizeof(v));
	return 0;
}
