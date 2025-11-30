#include<iostream.h>
#include<conio.h>

	int a[5];
	int &fun(int i)
	{
		return a[i];
	}

	void main()
	{
		clrscr();
		int index,j;
		char P;

		do
		{
			clrscr();
			cout<<"\n ENTER INDEX NO:";
			cin>>index;

			if(index<5)
			{
				cout<<"enter value of a:";
				cin>>j;
				fun(index)=j;
			}
			else
			{
				cout<<endl<<"Index is invalid:"<<endl;
			}

			cout<<"Do you want to continue?";
			cin>>P;
		}while(P=='y'&&'Y');

		for(int i=0; i<5; i++)
		{
			cout<<endl<<"value of Global a:"<<a[i]<<endl;
		}
		getch();
	}