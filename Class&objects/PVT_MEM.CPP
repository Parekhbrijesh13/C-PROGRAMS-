#include<iostream.h>
#include<conio.h>

	class pvt
	{
		private:
		int x;
		int y;
		void assign(int a,int b)
		{
			x=a;
			y=b;
		}
		public:
		void display()
		{
			assign(22,6);
			cout<<x<<endl;
			cout<<y<<endl;
		}
	};

	void main()
	{
		clrscr();
		pvt o1;
		o1.display();
		getch();
	}