#include<iostream>
using namespace std;
#define size 5
template<class vector>
class A
{
	vector a[size];
	public:
	void set_data();
	void get_data();
};
template<class s1>
void A<s1>::set_data()
{
	cout<<"enter the integer value"<<endl;
	for(int i=0;i<size;i++)
	cin>>a[i];
}
template<class s2>
void A<s2>::get_data()
{
	for(int i=0;i<size;i++)
	cout<<" "<<a[i];
	cout<<endl;
}
main()
{
	A<int>obj1;
	obj1.set_data();
	obj1.get_data();

	A<char>obj2;
	obj2.set_data();
	obj2.get_data();
}

