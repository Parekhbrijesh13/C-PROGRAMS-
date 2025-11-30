#include<conio.h>
#include<iostream.h>

	void vovel()
	{
		char P[20];
		int i,b=0;

		cout<<"ENTER STRING:";
		cin>>P;

		for(i=0;i<10;i++)
		{
			if( P[i]=='a'|| P[i]=='i' || P[i]=='o' || P[i]=='e' || P[i]=='u'
				|| P[i]=='A'|| P[i]=='I' || P[i]=='O' || P[i]=='E' || P[i]=='U')
			{
				b++;
				cout<<endl<<P[i];
			}

		}
		cout<<endl<<"NUMBER OF VOVEL:"<<b;
	}
	void main()
	{
		clrscr();
		vovel();
		getch();
	}