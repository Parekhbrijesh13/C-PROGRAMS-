#include<conio.h>
#include<iostream.h>

	class arr
	{
		private:
			int P[5];
		public:
			void get();
			void show();
	};
	void arr::get()
	{
		cout<<"ENTER ARRAT ELEMENT:\n";
		for(int i=0;i<5;i++)
		{
			cin>>P[i];
		}

	}
	void arr::show()
	{
		cout<<endl<<"HERE PRINT AARAY ELEMENT:\n";
		for(int i=0;i<5;i++)
		{
			cout<<endl<<P[i];
		}
	}

	void main()
	{
		clrscr();
		arr PB;
		PB.get();
		PB.show();
		getch();
	}