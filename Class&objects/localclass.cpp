#include<iostream.h
#include<conio.h


void function()
{
	cout<<"UDF";

	class demo
	{
		public:
		void cls_fun()
		{
			cout <<"This is local class";
		};
	};

	demo d;
	d.cls_fun();
}
void main()
{
	clrscr
	function();
	getch();
}
