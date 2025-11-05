#include<iostream>
using namespace std;
class A
{
	int a1,a2;
	public:
	void set_data();
	friend void arm(A);
};
void A::set_data()
{
	cout<<"enter the renge"<<endl;
	cin>>a1>>a2;
}
void arm(A obj)
{
	int i,r,l,temp,n1,n2,sum,mul,c;
	temp=obj.a1;
	for(temp,c=0;temp;temp/=10)
	{	
		c++;
		for(obj.a1;obj.a1<=obj.a2;obj.a2++)
		{
			for(i=obj.a1,sum=0;i;i/=10)
			{	
				r=i%10;
				for(l=0,mul=1;l<c;l++)
				mul=r*r*r;
				sum=sum+mul;
			}
			if(sum==obj.a1)
			cout<<obj.a1<<" ";
			}
			cout<<endl;

	}
}
//		rem=num%10;
//		rev=(rem*rem*rem)+rev;
//		num=num/10;
//
//	if(rev==obj.a)
//	c++;
//	cout<<"Armstrong number"<<endl;
//	else
//	cout<<"not aremstromg number"<<endl;
//	}
//	cout<<c<<endl;
//}
int main()
{
	A obj1;
	obj1.set_data();
	arm(obj1);

	//obj1.get_data();
//	arm(obj1);
//	return 0;
}






































/*#include<iostream>
using namespace std;
main()
{
	int n1,n,i,j,r,count,sum,k,arm,c;
	cout<<"enter the number"<<endl;
	cin>>n>>n1;
	for(i=n;i<n1;i++)
	{
		for(j=i,c=0;j;j=j/10)
		{
			c++;
		}
	for(k=i,sum=0;k;k++)
	{
		for(count=c,arm=1,r=k%10;count;count--)
		{
			arm=arm*r;
		}
		sum=sum+arm;
	}
	if(i==sum)
	cout<<"armstrng number"<<i<<endl;
//	else
//	cout<<"not armstrong number"<<endl;
	}
}
*/



















































/*#include<iostream>
using namespace std;
class arm
{
	public:
		int num;
		void setdata();
		void getdata();
		void check_arm(arm &);
};
void arm::setdata()
{
	cout<<"enter the number:"<<endl;
	cin>>num;
}
void arm::getdata()
{
	cout<<"num="<<num<<endl;
	cout<<endl;
}
void check_arm(arm &obj)
{
	int num,armstrong,count,c,fact,i,r,temp,j,pow;
	
	for(i=obj.num,c=0;i;i=i/10)
	{
	c++;
	}

	for(j=obj.num,armstrong=0;j;j=j/10)
		
	{
			for(r=j%10,count=c,pow=1;count;count--)
			{
				pow=pow*r;
			}
			armstrong=armstrong+pow;
		}
		if(armstrong==obj.num)
		{
		cout<<obj.num<<endl;
		}
	}

int main()
{
	arm obj;
	obj.setdata();
	obj.getdata();
	check_arm(obj);
}*/

