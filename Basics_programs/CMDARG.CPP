#include<conio.h>
#include<iostream.h>

	void main (int argc,char *argv[])
	{
		clrscr();
		cout<<endl<<"TOTAL ARGUMENTS:"<<argc;
		cout<<endl<<"PROGRAM NAME:"<<argv[0];
		cout<<endl<<"THE OTHERS ARGUMENTS ARE:";

		for(int i=1;i<argc;i++)
		{
			cout<<endl<<argv[i];
		}
		cout<<"\n\nTOTAL ARGUMENT : "<<argc;

		getch();

	}