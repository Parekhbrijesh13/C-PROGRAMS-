// PRGM 2

#include<iostream.h>
#include<conio.h>

	void main()
	{
		int row;
		cout<<"ENTER THE NUMBERS OF ROWS.";
		cin>>row;
		int a=1,b=1,c;

		for(int i=1;i<=row;i++)
		{
			a=1;
			b=1;
			cout<<a<<" ";
			if(i>1)
			{
				cout<<b<<" ";
			}
			for(int j=3;j<=i;j++)
			{
				c=a+b;
				cout<<c<<" ";

				a=b;
				b=c;
			}
			cout<<endl;
		}
		getch();
	}