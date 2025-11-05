#include<stdio.h>
#pragma pack(1) 
struct one
{
	/*int i;
	int i1;
	int i2;
	char ch;
	char ch1;
	char ch2;
	char ch3;
	char ch4;*/
	char name[10];
	int i;
	char ch;
};
void main()
{
	struct one v;
	printf("%ld\n",sizeof(v));
}
