
#include<iostream.h>
#include<conio.h>

	int a[5];
	int &ref(int i)
	{
		return a[i];
	}

	void main()
	{
		clrscr();
		cout<<endl<<"ENTER ARRAY ELEMENT"<<endl;
		for(int j=0; j<5; j++)
		{
			ref(j);
			cin>>a[j];
		}

		for(int i=0; i<5; i++)
		{
			cout<<endl<<"value of Global a:"<<a[i]<<endl;
		}
		getch();
	}