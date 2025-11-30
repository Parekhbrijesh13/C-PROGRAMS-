	// PROGRAM 3 (VOVEL NUMBER.)


#include<conio.h>
#include<iostream.h>

	void vovel()
	{
		char P[20],str;
		int i,b=0;

		cout<<"ENTER STRING:";
		cin>>P;

		for(i=0;i<10;i++)
		{
			if( P[i]=='a'|| P[i]=='i' || P[i]=='o' || P[i]=='e' || P[i]=='u'
				|| P[i]=='A'|| P[i]=='I' || P[i]=='O' || P[i]=='E' || P[i]=='U')
			{
				if(P[i]==str)
				{
					cout<<endl<<"REPEATED VOVEL:"<<P[i];
				}
				else
				{
					str=P[i];
					cout<<endl<<endl<<"LIST OUT VOVEL OF THE STRING:"<<P[i];
					b++;
				}
			}

		}
		cout<<endl<<endl<<"NUMBER OF VOVEL:"<<b;
	}
	void main()
	{
		clrscr();
		vovel();
		getch();
	}