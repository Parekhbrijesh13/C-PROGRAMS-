#include<iostream.h>
#include<conio.h>

	class sum
	{
		public:
		int add;
			void show(int a,int b)
			{
				 add=a+b;
			}
	};

	main()
	{
		clrscr();
		sum b;

		void (sum::*fun_ptr)(int,int)=&sum::show;
		(b.*fun_ptr)(10,20);

		cout<<endl<<"SUM OF VALUES:"<<b.add;
		getch();
		return 0;
	}