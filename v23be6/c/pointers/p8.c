#include<stdio.h>
void main()
{
	float f=23.5;
	char *cp;
	int pos;
	cp=(char *)&f;
	for(cp=cp+3;cp>=(char*)&f;cp--)
	{
		for(pos=31;pos>=0;pos--)
			printf("%d",*cp>>pos&1);
	}
	printf("\n");
}
