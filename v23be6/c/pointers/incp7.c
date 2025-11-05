#include<stdio.h>
void main()
{
	/*int i=258,*ip;
	char *cp;
	ip=&i;
	cp=(char *)&i;

	printf("&i=%p\n",&i);
	printf("cp=%p cp+1=%p\n",cp,cp+1);
	printf("ip=%p ip+1=%p\n",ip,ip+1);
*/

	int i=258;
	char *cp;
	cp =(char *)&i;
	printf("%d\n",*cp);
	cp=cp+1;
	*cp=*cp+1;
	printf("i=%d\n",*cp);
	printf("i=%d\n",i);
	*cp=*cp+1;
	cp=cp+1;
	printf("%d\n",*cp);
	printf("i=%d\n",i);

}


