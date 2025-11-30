// PRGM 5


#include<iostream.h>
#include<conio.h>

	class numop
	{
		public:
			void digitop();
	};
	void numop::digitop()
	{
		int sum,count,val,i;

		cout<<"ENTER A NUMBER:";
		cin>>val;
		cout<<"NUMBER IS:"<<val;

		while(val!=0)
		{
			sum=val%10;
			val=val/10;
			count++;
		}

	}
	void main()
	{
		clrscr();
		numop P;
		P.digitop();
		getch();

	}
