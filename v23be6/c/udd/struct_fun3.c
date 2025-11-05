#include<stdio.h>
struct one
{
	int i;
	char ch;
	float f;
};
struct one icf_ret(void);
void main()
{
	struct one v;
//	struct one v={10,'a',34.5};
	v=icf_ret();
	printf("%d %c %f\n",v.i,v.ch,v.f);
}
struct one icf_ret(void)
{
	struct one v={10,'a',34.5};
	return v;
}
	
