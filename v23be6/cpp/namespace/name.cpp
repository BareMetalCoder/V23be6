#include<iostream>
using namespace std;
namespace v23  //first block
{
	int x=100;
	void test()
	{
		cout<<"test fun avilable"<<endl;
	}
}
namespace v24  //secod block
{
	int x=200;
	void test()
	{
		cout<<"test function"<<endl;
	}
}
/*main()
{
	using namespace v23;
	cout<<x<<endl;  //x=100
	test(); 	//only access first block test function test();
	using namespace v24;
	cout<<x<<endl;  //
	test(); 	//only access first block test function
}*/
//above pgrm it will generate error bcz x & test fuction in avilable in v23 and v24 compiler unable choose to which block v value & which block test function need to call

main()
{
	{
		using namespace v23;
		cout<<x<<endl;
		test();
	}  // if this loop is removed i will generate error 
	using namespace v24;
	cout<<x<<endl;
	test();
}



