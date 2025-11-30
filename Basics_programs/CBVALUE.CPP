#include<conio.h>
#include<iostream.h>
void cbval(int,int);

	void main()
	{
		clrscr();
		int a,b;
		cout<<"ENTER VALUE:"<<endl;
		cin>>a>>b;
		cbval(a,b);
		getch();

	}

	void cbval(int p,int c)
	{
		cout<<"SUM OF VALUE:"<<p+c;
	}