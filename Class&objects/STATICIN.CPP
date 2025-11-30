// STATIC VARIABLE IN CLASS..

#include<iostream.h>
#include<conio.h>

	class date
	{
		public:
		static int P;

			void birth();
	};

	int date::P=22;
	void date::birth()
	{
		cout<<endl<<"BIRTH DATE:"<<P;
	}

	main()
	{
		clrscr();

		date get1,get2;

		get1.birth();
		get2.birth();

		getch();
		return 0;
	}