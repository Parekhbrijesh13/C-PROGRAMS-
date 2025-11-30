#include<iostream.h>
#include<conio.h>

	class sum
	{
		private:
		int a,b;
		public:
		void assign(int x,int y)
		{
			a=x;
			b=y;
		}
		friend void show(sum obj);

	};

	void show(sum obj)
	{
		cout<<"VALUE OF A:"<<a;
		cout<<endl<<"VALUE OF B:"<<b;
		cout<<endl<<endl<<"SUM OF A+b="<<a+b;
	}

	void main()
	{
		clrscr();
		sum p;
		p.assign(22,6);
		show(p);
		getch();
	}