#include<stdio.h>
#include<dlfcn.h>
void main()
{
	int i=10,j=20,k,op;
	void *handler;
	int (*p)(int,int);
	printf("enter the optioon op(1,2)\n");
	scanf("%d",&op);
	if(op==1)
	{
		handler=dlopen("./libmno.so",RTLD_LAZY);
		if(handler==0)
		printf("%s\n",dlerror());
		return;
	}
	p=dlsym(handler,"sum");
	if(p==0)
	{
		printf("%s\n",dlerror());
		return;
	}
	k=(*p)(i,j);
	printf("k=%d\n",k);
	dlclose(handler);

	if(op==2)
	{
		handler=dlopen("./libmno.so",RTLD_LAZY);
		if(handler==0)
		printf("%s\n",dlerror());
		return;
	}
	p=dlsym(handler,"mul");
	if(p==0)
	{
		printf("%s\n",dlerror());
		return;
	}
	k=(*p)(i,j);
	printf("k=%d\n",k);
	dlclose(handler);
}
