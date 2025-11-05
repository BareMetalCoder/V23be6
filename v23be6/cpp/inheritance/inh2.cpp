/*
#include<iostream>
using namespace std;
class base 
{
	int x;
};
class derived:public base
{
	int y;
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;//4
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;//8
}*/
/*
sizeof derived class is 8 byte bcz base class data members inheriting into derived class
so inside the base class x is avialable sizeof x is 4byte & inside the derived class size is
avilable sizeof y is 4byte derived class size base class + derived class 8 byte*/

/*
#include<iostream>
using namespace std;
class base 
{
	
};
class derived:public base
{
	int y;
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;//1
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;//4
}*/

/*
#include<iostream>
using namespace std;
class base 
{
	int x;
};
class derived:public base
{
	
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;//4
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;//4
}
*/

/*
#include<iostream>
using namespace std;
class base 
{
	int x;
};
class derived:public base
{
	char y;
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;//4
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;//8
}*/


#include<iostream>
using namespace std;
class base 
{
	char x;
};
class derived:public base
{
	int y;
};
main()
{
	cout<<"sizeof base class-"<<sizeof(base)<<endl;//1
	cout<<"sizeof derived class-"<<sizeof(derived)<<endl;//8
}
