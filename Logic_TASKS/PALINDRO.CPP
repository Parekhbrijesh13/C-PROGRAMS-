// PRGM 6.

	#include<iostream.h>
	#include<conio.h>
	using namespace std;

	class palin
	{
		private:void call_number();

		public:
		void number()
		{
			call_number();
		}
	};

	void palin::call_number()
	{
		int a,b,c=0,d;
		cout<<"ENTER A NUMBER:";
		cin>>a;
		d=a;

		while(a>0)
		{
			b=a%10;
			c=c*10+b;
			a=a/10;
		}
		cout<<"REVERSE NUMBER:"<<c;

		if(c==d)
		{
			cout<<endl<<"PALINDROM NUMBER.";
		}
		else
		{
			cout<<endl<<"NOT PALINDROM NUMBER.";
		}

	}

	void main()
	{
		clrscr();
		palin P;
		P.number();
		getch();
	}