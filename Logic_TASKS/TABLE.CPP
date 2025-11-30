#include<iostream.h>
#include<conio.h>

	void main()
	{
		clrscr();
		int var;
		int i,j;

		cout<<"\nENTER VAR YOU WANT TO TABLE:";
		cin>>var;

		//cout<<"\n\nUSING FOR LOOP:";
		for(i=1;i<11;i++)
		{
			cout<<"\n"<<var<<"*"<<i<<"="<<var*i;
		}

		//cout<<"\n\nUSING WHILE LOOP:";
		i=1;
		while(i<11)
		{
			cout<<"\n"<<var<<"*"<<i<<"="<<var*i;
			i++;
		}
		//cout<<"\n\n USING DO WHILE LOOP:";
		i=1;
		do
		{
			cout<<"\n"<<var<<"*"<<i<<"="<<var*i;
			i++;
		}while(i<11);

		getch();
	}