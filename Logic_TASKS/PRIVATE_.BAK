#include<conio.h>
#include<iostream.h>


class num
{
	private:
		int x;

		void positive()
		{
			cout << endl << "ENTERED NUMBER IS: " << x;
		}

	public:
		num()
		{
			cout << endl << "ENTER A NUMBER: ";
			cin >> x;
			if (x < 0)
			{
				x = 0;
				cout << endl << "YOU ENTERED A NEGATIVE VALUE; DEFAULT VALUE IS ZERO.";
				cout << endl << "VALUE OF X: " << x;
			}
			else
			{
				positive();
			}
		}
};

	int main()
	{
		clrscr();
		num obj;
		getch();
		return 0;
	}
