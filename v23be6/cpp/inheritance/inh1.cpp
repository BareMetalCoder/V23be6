#include<iostream>
using namespace std;
class base 
{
};
class derived:public base
{
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;
}
/*
empty derived class is 1 byte when base class & derived no data members inside then only 1 byte
if data members are avilable in base then only it will inherite into derived class*/
/*
#include<iostream>
using namespace std;
class base
{
};
class derived
{
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;
}*/
