//prime number renge using friend function
/*
#include<iostream>
using namespace std;
class prime
{
	int n1,n2,num;
	public:
//	int n1,n2;
	void getdata();
//	void setdata();
	void setdata()
	{
		cout<<"enter the n1 and n2"<<endl;
		cin>>n1>>n2;
	}	
	friend void check_prime(prime &);
};
void check_prime(prime &obj)
{
	int r,i,num;
	for(num=obj.n1;num<obj.n2;num++)
	{
		for(i=2;i<num;i++)
		{
			if(num%i==0)
			break;
		}
 
		if(num==i)
		{
		//	cout<<"its prime number"<<endl;
			cout<<"num="<<num<<endl;
		}
	}
}
int main()
{
	prime obj;
	obj.setdata();
	check_prime(obj);

}
*/
// prime number using scope resolution 
/*
#include<iostream>
using namespace std;
class prime
{
	int n1,n2,num;
	public:
//	int n1,n2;
	void getdata();
//	void setdata();
	void setdata()
	{
		cout<<"enter the n1 and n2"<<endl;
		cin>>n1>>n2;
	}	
	friend void check_prime(prime );
};
void check_prime(prime obj)
{
	int r,i,num;
	for(num=obj.n1;num<obj.n2;num++)
	{
		for(i=2;i<num;i++)
		{
			if(num%i==0)
			break;
		}
 
		if(num==i)
		{
		//	cout<<"its prime number"<<endl;
			cout<<"num="<<num<<endl;
		}
	}
}
int main()
{
	prime obj;
	obj.setdata();
	check_prime(obj);

}
*/
//prime number using dynamic memory
/*#include<iostream>
using namespace std;
class A
{
	int *x;
	public:
	void set_data()
	{
		cout<<"enter the number"<<endl;
		x=new int;
		cin>>*x;
	}
	void get_data(A);
};
void A::get_data(A a)
{
	
	int i;
	for(i=2;i<*a.x;i++)
	{
		if(*a.x%i==0)
		break;
	}
	if(i==*a.x)
	cout<<"prime"<<endl;
	else
	cout<<"not prime"<<endl;
}
main()
{
	A a;
	a.set_data();
	a.get_data(a);
}*/

//prime number using array 
#include<iostream>
using namespace std;
class perfect
{
	int *p=new int[5],i;
	public:
	void set_data()
	{
		cout<<"enter the numbers"<<endl;
		for(i=0;i<5;i++)
		cin>>p[i];
	}
	void get_data()
	{
		for(i=0;i<5;i++)
		cout<<p[i]<<" ";
		cout<<endl;
	}
	friend void check_prime(perfect);
};
void check_prime(perfect A)
{
	int i,j,sum;
	for(i=0;i<5;i++)
	{
		for(j=2,sum=0;j<A.p[i];j++)
		{
			if(A.p[i]%j==0)
			break;
		}
		if(j==A.p[i])
		{
			cout<<A.p[i];
			cout<<endl;
		}
	}
}
main()
{
	perfect A;
	A.set_data();
	A.get_data();
	check_prime(A);
}


