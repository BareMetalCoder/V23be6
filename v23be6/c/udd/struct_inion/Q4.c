#include<stdio.h>
//#pragma pack(1) 
struct coding
{
	short int z;
//	int *a;
	char c;
};
int main()
{
	struct coding v;
	printf("%ld",sizeof(v));
}
