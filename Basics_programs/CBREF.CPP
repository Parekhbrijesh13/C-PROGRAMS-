#include<conio.h>
#include<iostream.h>

	void cbref(int *p)
	{
		cout<<endl<<"value of P & Add of mainB:"<<p;
		cout<<endl<<"value of B in udf:"<<*p;
		*p+=6;
	}

	void main()
	{
		clrscr();
		int b=22;
		cout<<endl<<"value of B:"<<b;
		cbref(&b);
		cout<<endl<<"value of B after fun calling:"<<b;
		getch();
	}