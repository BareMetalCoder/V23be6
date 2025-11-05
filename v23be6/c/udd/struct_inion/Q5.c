#include<stdio.h>
#pragma pack(1) 
struct coding
{
	short int z;
	double d;
	char c;
};
int main()
{
	struct coding v;
	printf("%ld\n",sizeof(v));
}
