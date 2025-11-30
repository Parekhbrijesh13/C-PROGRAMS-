#include<iostream.h>
#include<conio.h>

	void main()
	{
		clrscr();

		int var;
		int *ptr;
		ptr=&var;

			cout<<"ENTER VALUE OF VAR:";
			cin>>var;

			cout<<"\n\nVALUE OF VAR:"<<var;
			cout<<"\nVALUE OF PTR:"<<ptr;

			cout<<"\n\nVALUE OF *PTR:";
			cin>>*ptr;

			cout<<"\n\n AFTER VALUE CHANGE OF VAR USING PTR:"<<*ptr;


		getch();
	}