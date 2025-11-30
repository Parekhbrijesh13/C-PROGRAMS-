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
		void view()
		{
			cout<<"\n\nMember Of First Class Using Single Inheritance:"<<a;
		}
	};

	void main()
	{
		clrscr();
		second o;
		o.a=22;
		o.show();
		o.view();
		getch();
	}