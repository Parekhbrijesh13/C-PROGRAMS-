	// PROGRAM 1(CREATE MENU INSIDE CLASS MEMBER)


#include<iostream.h>
#include<conio.h>

	class menu
	{
		public:
		void number();
	};
	void menu::number()
	{
		int choice;
		cout<<"1)Armstrong Number\n2)Fibonacci Series\n3)Factorial Number\n";
		cout<<endl<<"\tEnter Your Choice:";
		cin>>choice;

		switch(choice)
		{
			case 1:

				int a,b,c,d=0;
				cout<<endl<<endl<<"ENTER A NUMBER:";
				cin>>a;
				c=a;
				while(a>0)
				{
					b=a%10;
					d=(b*b*b)+d;
					a=a/10;
					cout<<b;
				}
				if(c==d)
					cout<<endl<<"\nIt's ARMSTRONG NUMBER.";
				else
					cout<<endl<<"\nIt's NOT ARMSTRONG.";

			break;

			case 2:

				int zero=0,one=1,num,loop,prnt;

				cout<<endl<<endl<<"ENTER A NUMBER:";
				cin>>num;

				cout<<zero<<" "<<one;
				for(loop=2;loop<=num;loop++)
				{
					prnt=zero+one;
					cout<<" "<<prnt;
					zero=one;
					one=prnt;
				}
				cout<<endl<<endl<<"FIBONACCI SUM:"<<prnt;

			break;

			case 3:

				int numb,count;
				int fact=1;

				cout<<endl<<endl<<"ENTER NUMBER:";
				cin>>numb;

				for(count=1;count<=numb;count++)
				{
					fact=fact*count;
				}
				cout<<"\n\nFACTORIAL ="<<fact;
			break;

			default:
			cout<<"\n\n INVALID CHOICE:";
		}
	}

	void main()
	{
		clrscr();
		menu P;
		P.number();
		getch();
	}