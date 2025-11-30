// PRGM 8

	#include<iostream.h>
	#include<conio.h>

	class arr
	{
		public:
			int a[5];
			void get();
		private:
			void show();
	};
	void arr::get()
	{
		int i,j,t,c;
		for(i=0;i<5;)
		{
			c=1;
			cout<<endl<<"ENTER VALUE FOR A["<<i<<"]:";
			cin>>t;
			if(t<0)
			{
				cout<<endl<<"\n ENTER POSITIVE NUMBER.";
				c=0;
			}
			else
			{
				for(j=0;j<i;j++)
				{
					if(a[j]==t)
					{
						c=0;
						cout<<"\n VALUE IS ALREADY EXISTS";
						break;
					}
				}
			}
			if(c==1)
			{
				a[i]=t;
				i++;
			}

		}
		show();
	}

	void arr::show()
	{
		int i,j,t;
		for(i=0;i<5;i++)
		{
			for(j=i+1;j<5;j++)
			{
				if(a[i]>a[j])
				{
					t=a[i];
					a[i]=a[j];
					a[j]=t;

				}

			}
		}
		cout<<"\n IN ASCENDING:"<<endl;
		for(i=0;i<5;i++)
		{
			cout<<endl<<a[i];
		}

		for(i=0;i<5;i++)
		{
			for(j=i+1;j<5;j++)
			{
				if(a[i]<a[j])
				{
					t=a[i];
					a[i]=a[j];
					a[j]=t;

				}

			}
		}
		cout<<"\n IN DESCENDING:"<<endl;
		for(i=0;i<5;i++)
		{
			cout<<endl<<a[i];
		}

	}

	void main()
	{
		clrscr();
		arr obj;
		obj.get();
		getch();
	}
