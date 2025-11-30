#include<conio.h>
#include<iostream.h>

	void main()
	{
		clrscr();
		int a,b;

		for(a=1;a<=4;a++)
		{
			for(b=1;b<=4;b++)
			{
				if(b==1 || b==4&&a==3 || b==3&&a==4)
				{
					cout<<" * ";
				}
				else if(a==2&&b==2 || a==3&&b==2 || a==4&&b==2 || b==4&&a==4)
				{
					cout<<""<<b;
				}
			}
			cout<<endl;
		}

		getch();
	}