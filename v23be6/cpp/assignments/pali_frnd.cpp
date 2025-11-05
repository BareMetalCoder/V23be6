#include<iostream>
using namespace std;
class pali
{
	int *p=new int[5];
	public:
	void setdata();
	void getdata();
	friend void check_pali(pali &);
};
void pali::setdata()
{
	cout<<"enter the array element"<<endl;
	for(int i=0;i<5;i++)
	cin>>p[i];
}
void pali::getdata()
{
	for(int i=0;i<5;i++)
	cout<<p[i]<<" ";
	cout<<endl;
}
void check_pali(pali &obj1)
{
	int num,rev,r,i;
	for(i=0;i<5;i++)
	{
		for(num=obj1.p[i],rev=0;num;num=num/10)
		{
			r=num%10;
			rev=rev*10+r;
		}
		if(rev==obj1.p[i])
		{
			cout<<obj1.p[i]<<" ";

		}
		cout<<endl;
	}
}	
int main()
{
pali obj1;
obj1.setdata();
obj1.getdata();
check_pali(obj1);
}
