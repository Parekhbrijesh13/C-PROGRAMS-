#include<iostream.h>
#include<conio.h>

	void fun(int p)
	{
		cout<<"INT:"<<p<<endl<<endl;
	}
	void fun(int b,char p)
	{
		cout<<"INT:"<<b<<endl<<"CHAR:"<<p<<endl<<endl;
	}
	void fun(char p,int b,float pb)
	{
		cout<<"CHAR:"<<p<<endl<<"INT:"<<b<<endl<<"FLOAT:"<<pb<<endl;
	}

	void main()
	{
		clrscr();
		fun(6);
		fun(22,'P');
		fun('B',6,22.6);
		getch();
	}