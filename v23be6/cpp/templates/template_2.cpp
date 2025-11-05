#include<iostream>
using namespace std;
template<class A>
A sum(A a,A b)
{
	return a+b;
}
main()
{
	cout<<sum(10,20)<<endl;
	cout<<sum('0','1')<<endl;
//	cout<<sum(10,'1')<<endl;error
	cout<<sum(22.5,33.5)<<endl;

}
