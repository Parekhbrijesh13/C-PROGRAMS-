#include<iostream.h>
#include<conio.h>

	class syb
	{
		public:
		int x;

		void operator+()
		{
			cout<<"\n value is:"<<x;
			x=x++;
			cout<<"\n value is:"<<x;
		}
		friend syb operator-(syb);
	};

	syb operator-(syb obj)
	{
		obj.x=10;
		return obj;
	}

	void main()
	{
		clrscr();
		syb o;
		o=-o;
		+o;
		getch();
	}