#include<iostream>
using namespace std;

class interest
{
 private:
     float p;
     float r;
     float t;
     float total;
     float amount;

 public:
    void read ( )
          {
                 cout <<" Enter Principle Amount :: ";
                 cin>>p ;
                 cout<<"\n Enter Rate of Interest :: ";
                 cin>>r;
                 cout <<"\n Enter Number of years :: ";
                 cin>>t;

                 total= (p *r*t) /100;
                 amount = total + p;

          }

    /*void show( )
         {
                cout<<"\n Entered Details are :: \n";
                cout<<"\n Principle Amount: "<<p;
                cout <<"\n\n Rate of Interest: "<<r;
                cout <<"\n\n Number of years: "<<t;
                cout <<"\n\n Interest : "<<total;
                cout <<"\n\n Total Amount : "<<amount<<"\n";
         }*/
	 friend void show(interest);
};
void show(interest in)
{
//	cout<<"\n Entered Details are :: \n";
//	cout<<"\n Principle Amount: "<<in.p;
//	cout <<"\n\n Rate of Interest: "<<in.r;
//	cout <<"\n\n Number of years: "<<in.t;
	cout <<"\n\n Interest : "<<in.total;
	cout <<"\n\n Total Amount : "<<in.amount<<"\n";
}


 main ()
{
    interest b ;

    b.read ( );
    show (b);

}
