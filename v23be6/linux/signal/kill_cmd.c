#include"header.h"
void main(int argc,char **argv)
{
	if(argc!=3)
	{
		printf("usage:./my_kill sugnum.pid\n");
		return;
	}
kill(argv[2],atoi(argv[1]));
perror("kill");
}

