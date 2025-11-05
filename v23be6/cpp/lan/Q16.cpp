#include<iostream>
using namespace std;
class A
{
	string *name=new string[5];
	public:
	void set_data()
	{
		int i;
		cout<<"enter the names"<<endl;
		for(i=0;i<5;i++)
		cin>>name[i]; 
	 } 
	 void get_data()
	 {
	 	
	 }
	 friend void sorting(A&);
};
void sorting(A &obj)
{
	
	string t;
	int i,j;
	cout<<"after sorted names"<<endl;
	for(i=0;i<5;i++)
	{
		for(j=0;j<5-i-1;j++)
		{
			if(obj.name[j]<obj.name[j+1])
			{
				t=obj.name[j];
				obj.name[j]=obj.name[j+1];
				obj.name[j+1]=t;
			}
		}
	cout<<obj.name[j]<<endl;
	}
}
main()
{
	A obj;
	obj.set_data();
	sorting(obj);
}
/*//Write a C++ program to sort the given five names from the keyboard and print it in the sorted order. (Use C++'s DMA).

#include<iostream>
using namespace std;
class A
{
	char s;
	public:
	void set_data()
	{
		cout<<"enter the name"<<endl;
		cin>>s;
	}

*/
