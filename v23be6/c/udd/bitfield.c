#include<stdio.h>
struct bit
{
	int i;
	char ch;
	float f;
	unsigned int b:3;
};

void main()
{
	struct bit v;

////////////logic to find sizeof bitfield/////////

v.b=7;
int c=0;
while(v.b)
{
	v.b=v.b<<1;\
	c++;
}
printf("sizeof %d\n",c);

}	
