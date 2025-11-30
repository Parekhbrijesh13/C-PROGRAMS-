#include<iostream.h>
#include<conio.h>

	class syb
	{
		public:
		int x;
		void operator+(syb o)
		{
			cout<<endl<<"value of sum:"<<o.x;
		}
		friend syb operator -(syb,syb);
	};
	syb operator -(syb obj,syb obj1)
	{
		syb sum;
		obj.x=10;
		obj1.x=20;
		cout<<"value of obj.x:"<<obj.x;
		cout<<"\n value of obj1.x:"<<obj1.x<<endl;
		sum.x=obj.x+obj1.x;
		return sum;
	}

	void main()
	{
		clrscr();
		syb o,o1,o2;
		o2=o-o1;
		o2+o2;
		getch();
	}