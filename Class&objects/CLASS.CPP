#include<iostream.h>
#include<conio.h>

	class table
	{
		public:
		int id[5];
		char name[5][20];
	};

	void main()
	{
		clrscr();
		int i;
		table P;

		cout<<"ENTER ID NUMBER:\n";
		for(i=0;i<5;i++)
		{
			cin>>P.id[i];
		}

		cout<<"ENTER NAME:\n";
		for(i=0;i<5;i++)
		{
			cin>>P.name[i];
		}

		cout<<"\n\nID\tNAME\n";
		for(i=0;i<5;i++)
		{
			cout<<"\n"<<P.id[i]<<"\t";
			cout<<P.name[i];
		}

		getch();

	}
