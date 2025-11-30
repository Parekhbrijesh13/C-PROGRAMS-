#include<iostream.h>
#include<conio.h>

	class payal
	{
		public:
		int a,b;
	};
	class bri:public payal
	{
		public:
		void assign(int x,int y)
		{
			a=x;
			b=y;
		}
		void show()
		{
			cout<<a<<endl<<b;
		}
	};
	class us:public payal
	{
		public:
		void assign(int x,int y)
		{
			a=x;
			b=y;
		}
		void show()
		{
			cout<<a<<endl<<b;
		}
	};

	void main()
	{
		clrscr();
		bri b;
		us p;
		b.assign(20,30);
		b.show();
		p.assign(40,50);
		p.show();
		getch();

		getch();
	}