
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
		int size=-1;
		char P;

		do
		{
			clrscr();
			cout<<"\n ENTER INDEX NO:";
			cin>>index;
			if(index>4 || index<0)
			{
				cout<<endl<<"INVALID INDEX:"<<endl;
			}
			else
			{
				if(a[index]!=0)
				{
					cout<<endl<<"ALREADY ENTERED:";
				}
				else
				{
					size++;
					cout<<"ENTER VALUE OF A["<<index<<"] : ";
					cin>>j;
					fun(index)=j;
					if(size==4)
					{
						cout<<endl<<"NO SPACE AVAILABLE:";
						break;
					}
				}
			 }
			cout<<endl<<"DO YOU WANT TO CONTINUE?: ";
			cin>>P;
		}while(P=='y');

		for(int i=0; i<5; i++)
		{
			cout<<endl<<"value of Global A["<<i<<"]:"<<a[i]<<endl;
		}
		getch();
	}