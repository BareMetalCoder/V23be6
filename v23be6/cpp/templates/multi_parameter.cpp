#include<iostream>
using namespace std;
template<class s21,class s15>
s21 sum(s21 a,s15 b)
{
	cout<<"a is type of-"<<typeid(a).name()<<endl;
	cout<<"b is type of-"<<typeid(b).name()<<endl;

	return a+b;
}
main()
{
	cout<<sum(10,22.5f)<<endl;
	cout<<sum('0',23.5)<<endl;
	cout<<sum(44.6f,'0')<<endl;
}
	
	

