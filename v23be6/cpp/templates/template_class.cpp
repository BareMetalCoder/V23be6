//class tempaltes

#include<iostream>
using namespace std;
#define size 5
template<class vector>
class A
{
	vector a[size];
	public:
	void set_data()
	{
		cout<<"enter the integer element"<<endl;
		for(int i=0;i<size;i++)
		cin>>a[i];
	}
	void get_data()
	{
		for(int i=0;i<size;i++)
		cout<<" "<<a[i];
		cout<<endl;
	}
	void reverse_data()
	{
		vector temp;
		int i,j;
		for(i=0,j=size-1;i<j;i++,j--)
		{
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		}
	}
};
main()
{
	A<int>obj1;
	obj1.set_data();
	obj1.get_data();
	obj1.reverse_data();
	obj1.get_data();

	A<char>obj2;
	obj2.set_data();
	obj2.get_data();
	obj2.reverse_data();
	obj2.get_data();
}
	

