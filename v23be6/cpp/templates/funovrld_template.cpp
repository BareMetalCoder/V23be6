#include<iostream>
using namespace std;
template<class type>
int area(type r)
{
	return 3.14*r*r;
}
template<class type1,class type2>
int area(type1 l,type2 b)
{
	return l*b;
}
main()
{
	cout<<area(2)<<endl;
	cout<<area(2,3)<<endl;
}
