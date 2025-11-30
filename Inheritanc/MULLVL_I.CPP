#include<iostream.h>
#include<conio.h>

	class first
	{
		public:
		int a;
		void show()
		{
			cout<<"value of A:"<<a;
		}

	};
	class second:public first
	{
		public:
		int b;
		void view()
		{
			cout<<"\n\nMember Of First Class Using Single Inheritance:"<<a;
		}
	};
	class third:public second
	{
		public:
		void seen()
		{
			cout<<"\nvalue of A:"<<a<<"\nvalue of b:"<<b;
		}
	};


	void main()
	{
		clrscr();
		third o;
		o.a=22;
		o.b=6;
		o.show();
		o.view();
		o.seen();
		getch();
	}