// PRGM 7

#include<iostream.h>
#include<conio.h>

	class prime
	{
		private:
			int a;
			void num();
		public:
			void show()
			{
				num();
			}
	};

	void prime::num()
	{
		int b,c=0;
		cout<<"ENETR VALUE:";
		cin>>a;

		for(b=1;b<=a;b++)
		{
			if(a%b==0)
			{
				c++;
			}
		}
		if(c==2)
		{
			cout<<a<<"IS PRIME NUMBER.";
		}
		else
		{
			cout<<a<<"IS NOT PRIME NUMBER.";
		}


	}

	void main()
	{
		clrscr();
		prime P;
		P.show();
		getch();
	}