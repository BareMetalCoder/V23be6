#include<iostream>
using namespace std;
namespace v22
{	
	int x=100;
	void test()
	{
		cout<<"test fun avilable"<<endl;
	}
}
namespace v23
{
	int x=200;
	void test()
	{
		cout<<"test function avilable"<<endl;
	}
}
//case 1
/*main()
{
	using namespace v23;  //directive method
	using v22::x;         //declaritive
	cout<<x<<endl;        //x=100
	using v22::test;     //dcalretive
	test(); //first block
}*/
//when declative & directive method is in local then priority goes to declaretive method  


//case 2
/*using namespace v23;  //directive 
main()
{
	using v22::test;  //declaritive
	using v22::x;	  //declaritive  this will print 
	cout<<x<<endl;
	test();
}
//when declaretive is in local & directive is in global then priority goes to decalaritive
*/

//case 3
using namespace v23;
using v22::test;
using v22::x;
main()
{
	cout<<x<<endl;
	test();
}
