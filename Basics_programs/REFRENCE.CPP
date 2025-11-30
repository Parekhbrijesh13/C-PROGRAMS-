#include<iostream.h>
#include<conio.h>

	void main()
	{
		clrscr();
		int nrml;
		int &ref=nrml;

		cout<<"ENTER A VALUE OF NRML VAR:";
		cin>>nrml;

		cout<<"\nENTER A VALUE OF REF VAR:";
		cin>>ref;

		cout<<"\n\n NRML VAR :"<<nrml<<"\nREF VAR:"<<ref;

		cout<<"\n\n ADD OF NRML VAR:"<<&nrml;
		cout<<"\n ADD OF REF VAR:"<<&ref;


		getch();
	}